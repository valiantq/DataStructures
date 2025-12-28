#include "Print.h"
#include "Dictionary.h"
#include "HashTable.h"
#include <iostream>
#include "KeyValuePair.h"

void Print(const HashTable& hashTable)
{
	KeyValuePair** buckets = hashTable.GetBucketsCopy();
	int capacity = hashTable.GetCapacity();

	std::cout << "=== Hash Table ===\n";
	std::cout << "Capacity: " << capacity << "\n";
	std::cout << "Size: " << hashTable.GetSize() << "\n";
	std::cout << "Load factor: " << hashTable.GetSize() / capacity << "\n";
	for (int i = 0; i < capacity; i++)
	{
		KeyValuePair* item = buckets[i];
		if (item == nullptr)
		{
			std::cout << "{ EMPTY }\n";
		}
		else if (item == hashTable.GetDeletedMarker())
		{
			std::cout << "{ DELETED }\n";
		}
		else
		{
			std::cout << "{ " << item->GetKey() << ": " << item->GetValue() << " }\n";
			delete item;
		}
	}
	delete[] buckets;
}

void Print(const Dictionary& dictionary)
{
	KeyValuePair** pairs = dictionary.GetAllPairs();
	int size = dictionary.GetSize();

	std::cout << "=== Dictionary ===\n";
	std::cout << "Size: " << size << "\n";
	for (int i = 0; i < size; i++)
	{
		KeyValuePair* item = pairs[i];
		std::cout << "{ " << item->GetKey() << ": " << item->GetValue() << " }\n";
		delete item;
	}
	delete[] pairs;
}
