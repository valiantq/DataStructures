#include <IOQueueTwoStack.h>
#include <QueueTwoStack.h>
#include <ReadInt.h>
#include <iostream>
#include <string>

namespace
{
    void PrintMenu()
    {
        std::cout << "=== Queue (On two stacks) Menu ===\n";
        std::cout << "1. Push\n";
        std::cout << "2. Pop\n";
        std::cout << "3. Clear\n";
        std::cout << "4. Back to Main Menu\n";
        std::cout << "0. Print this menu\n";
    }
}

void IOQueueTwoStack::Run(QueueTwoStack& queue)
{
    /*PrintMenu();

    while (true)
    {
        switch (ReadInt())
        {
        case 0:
        {
            PrintMenu();
            break;
        }
        case 1:
        {
            std::cout << "Enter value: ";
            int v = ReadInt();
            queue.Push(v);
            break;
        }
        case 2:
        {
            if (!queue.IsEmpty())
            {
                std::cout << "Popped: " + std::to_string(stack.Pop()) + "\n";
            }
            else
            {
                std::cout << "Stack is empty.\n";
            }
        }
        case 3:
        {
            break;
        }
        case 4:
        {
            return;
            break;
        }
        default:
            std::cout << "Unknown command. For help enter <0>\n";
        }


        int choice = ReadInt();
        if (choice == 1)
        {
            std::cout << "Enter value: ";
            int v = ReadInt();
            queue.Enqueue(v);
        }
        else if (choice == 2)
        {
            int v = queue.Dequeue();
            if (v == 0)
                std::cout << "Queue is empty.\n";
            else
                std::cout << "Dequeued: " << v << "\n";
        }
        else if (choice == 3)
        {
            queue.Resize();
        }
        else if (choice == 4)
        {
            return;
        }
    }*/
}