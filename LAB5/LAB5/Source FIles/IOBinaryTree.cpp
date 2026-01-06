#include "IOBinaryTree.h"
#include "BinaryTree.h"
#include "Print.h"
#include "ReadInt.h"
#include "BinaryTreeNode.h"
#include <iostream>

namespace
{
    void PrintMenu()
    {
        std::cout << "=== Binary Search Tree Menu ===\n";
        std::cout << "1. Insert\n";
        std::cout << "2. Remove\n";
        std::cout << "3. Search\n";
        std::cout << "4. Max\n";
        std::cout << "5. Min\n";
        std::cout << "6. Exit\n";
        std::cout << "Choice: ";
    }
}

void IOBinaryTree::Run(BinaryTree& binaryTree)
{
    while (true)
    {
        Print(binaryTree);
        std::cout << "\n";
        PrintMenu();

        int choice = ReadInt();
        if (choice == 1)
        {
            std::cout << "Enter value: ";
            int value = ReadInt();

            binaryTree.Add(value);
        }
        else if (choice == 2)
        {
            std::cout << "Enter value: ";
            int value = ReadInt();

            binaryTree.Remove(value);
        }
        else if (choice == 3)
        {
            std::cout << "Enter value: ";
            int value = ReadInt();

            BinaryTreeNode* node = binaryTree.GetElement(value);
            if (node != nullptr)
            {
                std::cout << "Found value: " << node << "\n";
            }
            else
            {
                std::cout << "Value not found\n";
            }
        }
        else if (choice == 4)
        {
			std::cout << "Max value: " << binaryTree.GetMax()->GetData() << "\n";
        }
        else if (choice == 5)
		{
			std::cout << "Min value: " << binaryTree.GetMin()->GetData() << "\n";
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
