#include "Dictionary.h"
#include "HashTable.h"
#include "KeyValuePair.h"

#include <string>

int Dictionary::GetSize() const
{
	return _hashTable->GetSize();
}

bool Dictionary::HasKey(const std::string& key) const
{
	int value = 0;
	return _hashTable->TryGetValue(key, value);
}

int Dictionary::GetValue(const std::string& key) const
{
	return _hashTable->GetValue(key);
}

KeyValuePair** Dictionary::GetAllPairs() const
{
	KeyValuePair** buckets = _hashTable->GetBucketsCopy();

	KeyValuePair** pairs = new KeyValuePair*[_hashTable->GetSize()];
	int j = 0;
	for (int i = 0; i < _hashTable->GetCapacity(); i++)
	{
		KeyValuePair* item = buckets[i];
		if (item != nullptr && item != _hashTable->GetDeletedMarker())
		{
			pairs[j] = new KeyValuePair(item->GetKey(), item->GetValue());
			j++;
		}
	}

	for (int i = 0; i < _hashTable->GetCapacity(); i++)
	{
		if (buckets[i] != _hashTable->GetDeletedMarker())
		{
			delete buckets[i];
		}
	}
	delete[] buckets;

	return pairs;
}

void Dictionary::SetValue(const std::string& key, int value)
{
	_hashTable->Insert(key, value);
}

void Dictionary::Remove(const std::string& key)
{
	_hashTable->Remove(key);
}

void Dictionary::Clear()
{
	delete _hashTable;
	_hashTable = new HashTable();
}

Dictionary::Dictionary()
{
	_hashTable = new HashTable();
}

Dictionary::~Dictionary()
{
	delete _hashTable;
}
