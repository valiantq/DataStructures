#include <iostream>

using namespace std;

void PrintArray(double* array, size_t size)
{
    for (int i = 0; i < size; i++)
    {
        cout << array[i] << " ";
    }
    cout << endl;
}

void PrintArray(int* array, size_t size)
{
    for (int i = 0; i < size; i++)
    {
        cout << array[i] << " ";
    }
    cout << endl;
}

void PrintArray(char* array, size_t size)
{
    for (int i = 0; i < size; i++)
    {
        cout << array[i] << " ";
    }
    cout << endl;
}

void PrintArray(bool* array, size_t size)
{
    for (int i = 0; i < size; i++)
    {
        cout << (array[i] ? "true" : "false") << " ";
    }
    cout << endl;
}