#include "IOTreap.h"
#include "Treap.h"
#include "Print.h"
#include "ReadInt.h"
#include <iostream>
#include <cstdlib>
#include <stdexcept>

namespace
{
    void PrintMenu()
    {
        std::cout << "=== Treap Menu ===\n";
        std::cout << "1. Insert (optimized)\n";
        std::cout << "2. Insert (unoptimized)\n";
        std::cout << "3. Remove (optimized)\n";
        std::cout << "4. Remove (unoptimized)\n";
        std::cout << "5. Search\n";
        std::cout << "6. Exit\n";
        std::cout << "Choice: ";
    }
}

void IOTreap::Run(Treap& treap)
{
    while (true)
    {
		std::cout << "=== Treap State ===\n";
        Print(treap);
        std::cout << "\n";
        PrintMenu();

        int choice = ReadInt();
        if (choice == 1)
        {
            std::cout << "Enter value: ";
            int value = ReadInt();

            treap.InsertOptimized(value, std::rand() % 100);
        }
        else if (choice == 2)
        {
            std::cout << "Enter value: ";
            int value = ReadInt();

            treap.InsertUnoptimized(value, std::rand() % 100);
        }
        else if (choice == 3)
        {
            std::cout << "Enter value: ";
            int value = ReadInt();

            treap.RemoveOptimized(value);
        }
        else if (choice == 4)
        {
            std::cout << "Enter value: ";
            int value = ReadInt();

            treap.RemoveUnoptimized(value);
        }
        else if (choice == 5)
        {
            std::cout << "Enter value: ";
            int value = ReadInt();

            try
            {
				int priority = treap.GetPriority(value);
                std::cout << "Priority:  " << priority << "\n";
            }
            catch (std::out_of_range)
            {
                std::cout << "Value not found\n";
            }
        }
        else if (choice == 6)
        {
            return;
        }
        else
        {
            std::cout << "Invalid choice. Please try again.\n";
        }
    }
}
