#include "BinaryTree.h"
#include "Treap.h"
#include "IOBinaryTree.h"
#include "IOTreap.h"
#include "ReadInt.h"
#include <iostream>

int main()
{
    BinaryTree tree;
    Treap treap;

    while (true)
    {
        std::cout << "=== Main Menu ===\n";
        std::cout << "1. Binary Search Tree\n";
        std::cout << "2. Treap\n";
		std::cout << "3. Exit\n";
        std::cout << "Choice: ";

        int choice = ReadInt();
        if (choice == 1)
        {
            IOBinaryTree::Run(tree);
        }
        else if (choice == 2)
        {
            IOTreap::Run(treap);
        }
		else if (choice == 3)
        {
            break;
        }
        else
        {
			std::cout << "Invalid choice. Please try again.\n";
        }
	}
}
