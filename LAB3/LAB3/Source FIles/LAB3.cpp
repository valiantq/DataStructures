#include <Stack.h>
#include <RingBuffer.h>
#include <QueueTwoStack.h>
#include <QueueRingBuffer.h>

#include <IOStack.h>
#include <IORingBuffer.h>
#include <IOQueueTwoStack.h>
#include <IOQueueRingBuffer.h>

#include <iostream>
#include <ReadInt.h>

void PrintMenu()
{
    std::cout << "=== Main Menu ===\n";
    std::cout << "1. Stack\n";
    std::cout << "2. Circular Buffer\n";
    std::cout << "3. Queue (Circular Buffer)\n";
    std::cout << "4. Queue (Two Stacks)\n";
    std::cout << "5. Exit\n";
    std::cout << "Choice: ";
}

int main()
{
    Stack stack;
    //RingBuffer ring;
    //QueueRing qRing;
    QueueTwoStack queueTwoStacks;

    while (true)
    {
        PrintMenu();

        int choice = ReadInt();

        if (choice == 1) IOStack::Run(stack);
        //else if (choice == 2) IORingBuffer::Run(ring);
        //else if (choice == 3) IOQueueRing::Run(qRing);
        else if (choice == 4) IOQueueTwoStack::Run(queueTwoStacks);
        else if (choice == 5) break;
    }

    return 0;
}
