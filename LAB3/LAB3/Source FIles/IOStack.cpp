#include <IOStack.h>
#include <Stack.h>
#include <ReadInt.h>
#include <iostream>

namespace
{
    void PrintMenu()
    {
        std::cout << "=== Stack Menu ===\n";
        std::cout << "1. Push\n";
        std::cout << "2. Pop\n";
        std::cout << "3. Clear\n";
        std::cout << "4. Back to Main Menu\n";
        std::cout << "Choice: ";
    }
}

void IOStack::Run(Stack& stack)
{
    while (true)
    {
        PrintMenu();

        int choice = ReadInt();

        if (choice == 1)
        {
            std::cout << "Enter value: ";
            int v = ReadInt();
            stack.Push(v);
        }
        else if (choice == 2)
        {
            if (stack.IsEmpty())
            {
                std::cout << "Stack is empty.\n";
            }
            else
            {
                int v = stack.Pop();
                std::cout << "Popped: " << v << "\n";
            }
        }
        else if (choice == 3)
        {
            stack.Clear();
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
