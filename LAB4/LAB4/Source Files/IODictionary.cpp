#include "IODictionary.h"
#include "Dictionary.h"
#include "ReadInt.h"

#include <iostream>
#include <string>
#include "Print.h"  

namespace
{
    void PrintMenu()
    {
        std::cout << "=== Dictionary Menu ===\n";
        std::cout << "1. Add key-value pair\n";
        std::cout << "2. Remove by key\n";
        std::cout << "3. Find value by key\n";
        std::cout << "4. Clear\n";
        std::cout << "5. Exit\n";
        std::cout << "Choice: ";
    }
}

void IODictionary::Run(Dictionary& dictionary)
{
    while (true)
    {
        Print(dictionary);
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

            dictionary.SetValue(key, value);
        }
        else if (choice == 2)
        {
            std::cout << "Enter key: ";
            std::string key;
            do
            {
                std::cin >> key;
            } while (key == "");

            dictionary.Remove(key);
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
                int value = dictionary.GetValue(key);
                std::cout << "Found value: " << value << "\n";
            }
            catch (...)
            {
                std::cout << "Key not found\n";
            }
        }
        else if (choice == 4)
        {
			dictionary.Clear();
        }
        else if (choice == 5)
        {
            return;
        }
        else
        {
            std::cout << "Invalid choice. Please try again.\n";
        }
    }
}
