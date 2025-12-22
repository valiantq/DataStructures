#include <IORingBuffer.h>
#include <RingBuffer.h>
#include <ReadInt.h>
#include <iostream>

namespace
{
    void PrintMenu()
    {
        std::cout << "=== Circular Buffer Menu ===\n";
        std::cout << "1. Put Element\n";
        std::cout << "2. Get Element\n";
        std::cout << "3. Free Space\n";
        std::cout << "4. Occupied Space\n";
        std::cout << "5. Resize\n";
        std::cout << "6. Clear\n";
        std::cout << "7. Back to Main Menu\n";
    }
}

void IORingBuffer::Run(RingBuffer& buffer)
{
    
    while (true)
    {
        PrintMenu();

        int choice = ReadInt();

        if (choice == 1)
        {
            std::cout << "Enter value: ";
            int v = ReadInt();
            buffer.Put(v);
        }
        else if (choice == 2)
        {
            if (buffer.GetSize() == 0)
            {
                std::cout << "Buffer is empty.\n";
            }
            else
            {
                int v = buffer.Get();
                std::cout << "Popped: " << v << "\n";
            }
        }
        else if (choice == 3)
        {
            std::cout << buffer.GetFreeSpace() << "\n";
        }
        else if (choice == 4)
        {
            std::cout << buffer.GetSize() << "\n";
        }
        else if (choice == 5)
        {
            buffer.Resize();
        }
        else if (choice == 6)
        {
            buffer.Clear();
        }
        else if (choice == 7)
        {
            return;
        }
    }
}
