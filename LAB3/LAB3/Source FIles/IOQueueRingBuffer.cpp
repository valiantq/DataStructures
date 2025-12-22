#include <IOQueueRingBuffer.h>
#include <QueueRingBuffer.h>
#include <ReadInt.h>
#include <iostream>

namespace
{
    void PrintMenu()
    {
        std::cout << "=== Queue (Two Stacks) Menu ===\n";
        std::cout << "1. Enqueue\n";
        std::cout << "2. Dequeue\n";
        std::cout << "3. Clear\n";
        std::cout << "4. Back to Main Menu\n";
        std::cout << "Choice: ";
    }
}

void IOQueueRingBuffer::Run(QueueRingBuffer& queue)
{
    while (true)
    {
        PrintMenu();

        int choice = ReadInt();

        if (choice == 1)
        {
            std::cout << "Enter value: ";
            int v = ReadInt();
            queue.Push(v);
        }
        else if (choice == 2)
        {
            if (queue.IsEmpty())
            {
                std::cout << "Queue is empty.\n";
            }
            else
            {
                int v = queue.Pop();
                std::cout << "Dequeued: " << v << "\n";
            }
        }
        else if (choice == 3)
        {
            queue.Clear();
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
