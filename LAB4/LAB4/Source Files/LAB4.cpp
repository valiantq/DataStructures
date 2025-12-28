#include "HashTable.h"
#include "Dictionary.h"

#include "IOHashTable.h"
#include "IODictionary.h"

#include "ReadInt.h"
#include <iostream>
#include <string>

static void PrintMenu()
{
    std::cout << "=== Main Menu ===\n";
    std::cout << "1. Hash Table\n";
    std::cout << "2. Dictionary\n";
    std::cout << "3. Exit\n";
    std::cout << "Choice: ";
}

int main()
{
    HashTable hashTable;
    //Dictionary dictionary;

    while (true)
    {
        PrintMenu();

        int choice = ReadInt();

        if (choice == 1) IOHashTable::Run(hashTable);
        //else if (choice == 2) IODictionary::Run(dictionary);
        else if (choice == 3) break;
    }
}
