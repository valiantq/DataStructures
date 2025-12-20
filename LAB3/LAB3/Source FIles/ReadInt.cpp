#include <iostream>

int ReadInt()
{
    int x;
    while (!(std::cin >> x))
    {
        std::cin.clear();
        std::cin.ignore(100000, '\n');
        std::cout << "Choice: ";
    }
    return x;
}
