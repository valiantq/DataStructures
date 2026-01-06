#include "IOBinaryTree.h"
#include "BinaryTree.h"
#include "Treap.h"
//#include "IOTreap.h"

//#include <string>
#include <iostream>
#include "Print.h"
#include <cstdlib>
//#include <iomanip>


int main()
{
    BinaryTree tree;
    Treap treap;

	//IOBinaryTree::Run(tree);

    for (int i = 0; i < 10; i++)
    {
        int key = std::rand() % 100;
        int priority = std::rand() % 100;
        if (!treap.GetElement(key))
        {
            treap.InsertUnoptimized(key, priority);
        }
    }
    Print(treap);
}
