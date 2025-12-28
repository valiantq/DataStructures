#include "HashTable.h"
#include "KeyValuePair.h"
#include "HashFunctions.h"
#include <string>
#include <stdexcept>


KeyValuePair HashTable::_deleted("", 0);

KeyValuePair* HashTable::GetDeletedMarker()
{
	return &_deleted;
}

int HashTable::GetSize() const
{
	return _size;
}

int HashTable::GetCapacity() const
{
	return _capacity;
}

KeyValuePair** HashTable::GetBucketsCopy() const
{
	KeyValuePair** bucketsCopy = new KeyValuePair*[_capacity];
	for (int i = 0; i < _capacity; i++)
	{
		if (_buckets[i] == nullptr || _buckets[i] == GetDeletedMarker())
		{
			bucketsCopy[i] = _buckets[i];
		}
		else
		{
			bucketsCopy[i] = new KeyValuePair(_buckets[i]->GetKey(), _buckets[i]->GetValue());
		}
	}
	return bucketsCopy;
}

int HashTable::GetValue(const std::string& key) const
{
	int value = 0;
	if (TryGetValue(key, value))
	{
		return value;
	}
	else
	{
		throw std::out_of_range("Hash table does not contains key " + key);
	}
}

bool HashTable::TryGetValue(const std::string& key, int& outValue) const
{
	int hashIndex = GetIndex(key, _capacity);
	int step = GetStep(key);
	int originalIndex = hashIndex;

	while (true)
	{
		KeyValuePair* current = _buckets[hashIndex];
		if (current == nullptr) return false;

		if (current != GetDeletedMarker() && current->GetKey() == key)
		{
			outValue = current->GetValue();
			return true;
		}

		hashIndex = (hashIndex + step) % _capacity;

		if (hashIndex == originalIndex)
		{
			return false;
		}
	}
}

void HashTable::Insert(const std::string& key, int value)
{
	if (_size >= _capacity * 0.7)
	{
		Resize(_capacity * 2);
	}

	int hashIndex = GetIndex(key, _capacity);
	int step = GetStep(key);
	int originalIndex = hashIndex;
	int firstDeletedIndex = -1;

	while (true)
	{
		KeyValuePair* current = _buckets[hashIndex];
		if (current == nullptr)
		{
			int targetIndex = (firstDeletedIndex != -1) ? firstDeletedIndex : hashIndex;

			_buckets[targetIndex] = new KeyValuePair(key, value);
			_size++;
			return;
		}
		else if (current == GetDeletedMarker() && firstDeletedIndex == -1)
		{
			firstDeletedIndex = hashIndex;
		}
		else if (current->GetKey() == key)
		{
			current->SetValue(value);
			return;
		}

		hashIndex = (hashIndex + step) % _capacity;

		if (hashIndex == originalIndex)
		{
			if (firstDeletedIndex == -1) throw std::logic_error("Hash table became full");

			_buckets[firstDeletedIndex] = new KeyValuePair(key, value);
			_size++;
			return;
		}
	}
}

void HashTable::Remove(const std::string& key)
{
	int hashIndex = GetIndex(key, _capacity);
	int step = GetStep(key);
	int originalIndex = hashIndex;

	while (true)
	{
		KeyValuePair* current = _buckets[hashIndex];

		if (current == nullptr)
		{
			throw std::out_of_range("Element not found");
		}
		else if (current != GetDeletedMarker() && current->GetKey() == key)
		{
			delete current;
			_buckets[hashIndex] = GetDeletedMarker();
			_size--;
			return;
		}

		hashIndex = (hashIndex + step) % _capacity;

		if (hashIndex == originalIndex)
		{
			throw std::out_of_range("Element not found");
		}
	}
}

void HashTable::Resize(int newCapacity)
{
	if (newCapacity <= _size)
	{
		throw std::logic_error("Capacity was less than size");
	}

	newCapacity = IsPrime(newCapacity) ? newCapacity : NextPrime(newCapacity);

	KeyValuePair** oldBuckets = _buckets;
	int oldCapacity = _capacity;

	_capacity = newCapacity;
	_buckets = new KeyValuePair*[newCapacity]();

	for (int i = 0; i < oldCapacity; i++)
	{
		KeyValuePair* item = oldBuckets[i];
		if (item != nullptr && item != GetDeletedMarker())
		{
			unsigned int hashIndex = GetIndex(item->GetKey(), _capacity);
			int step = GetStep(item->GetKey());
			while (_buckets[hashIndex] != nullptr)
			{
				hashIndex = (hashIndex + step) % _capacity;
			}
			_buckets[hashIndex] = item;
		}
	}

	delete[] oldBuckets;
}

HashTable::HashTable()
	:HashTable(DefaultCapacity) {
}

HashTable::HashTable(int capacity)
{
	if (capacity <= 0)
	{
		throw std::invalid_argument("Capacity less than or equals zero");
	}

	_capacity = IsPrime(capacity) ? capacity : NextPrime(capacity);
	_size = 0;
	_buckets = new KeyValuePair * [_capacity]();
}

HashTable::~HashTable()
{
	for (int i = 0; i < _capacity; i++)
	{
		if (_buckets[i] != GetDeletedMarker())
		{
			delete _buckets[i];
		}
	}
	delete[] _buckets;
}

// Private

unsigned int HashTable::GetIndex(const std::string& key, int capacity) const
{
	auto hash = static_cast<unsigned int>(GetHash(key));
	return hash % capacity;
}

unsigned int HashTable::GetStep(const std::string& key) const
{
	auto hash = static_cast<unsigned int>(GetHash(key));
	unsigned int secondaryHash = hash ^ 0x5BD1E995;
	return (secondaryHash % (_capacity - 1)) + 1;
}

int HashTable::GetHash(const std::string& key) const
{
	return Pierson32(key);
}

int HashTable::NextPrime(int n)
{
	if (n % 2 == 0) n++;

	while (!IsPrime(n))
	{
		n += 2;
	}
	return n;
}

bool HashTable::IsPrime(int n)
{
	if (n <= 1) return false;
	if (n <= 3) return true;
	if (n % 2 == 0 || n % 3 == 0) return false;

	for (int i = 5; i * i <= n; i += 6)
	{
		if (n % i == 0 || n % (i + 2) == 0)
			return false;
	}
	return true;
}
