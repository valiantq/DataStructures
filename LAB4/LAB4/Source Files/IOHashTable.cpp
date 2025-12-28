#include "IOHashTable.h"
#include "HashTable.h"
#include "ReadInt.h"

#include <iostream>
#include <string>
#include "Print.h"  

namespace
{
    void PrintMenu()
    {
        std::cout << "=== Hash Table Menu ===\n";
        std::cout << "1. Add key-value pair\n";
        std::cout << "2. Remove by key\n";
        std::cout << "3. Find value by key\n";
        std::cout << "4. Exit\n";
        std::cout << "Choice: ";
    }
}

void IOHashTable::Run(HashTable& hashTable)
{
    while (true)
    {
        Print(hashTable);
		std::cout << "\n";
        PrintMenu();

        int choice = ReadInt();
        if (choice == 1)
        {
            std::cout << "Enter key: ";
            std::string key;
            do
            {
                std::cin >> key;
            } while (key == "");

            std::cout << "Enter value: ";
            int value = ReadInt();

            hashTable.Insert(key, value);
        }
        else if (choice == 2)
        {
            std::cout << "Enter key: ";
            std::string key;
            do
            {
                std::cin >> key;
            } while (key == "");

            hashTable.Remove(key);
        }
        else if (choice == 3)
        {
            std::cout << "Enter key: ";
            std::string key;
            do
            {
                std::cin >> key;
            } while (key == "");

            try
            {
                int value = hashTable.GetValue(key);
                std::cout << "Found value: " << value << "\n";
            }
            catch (...)
            {
                std::cout << "Key not found\n";
            }
        }
        else if (choice == 4)
        {
            return;
        }
        else
        {
            std::cout << "Invalid choice. Please try again.\n";
        }
    }
}
