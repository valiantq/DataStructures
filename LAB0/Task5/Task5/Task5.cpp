#include <iostream>
#include "Task5.h"
#include "ArrayFunctions.h"
#include "PrintArray.h"

using namespace std;

void main()
{
    cout << "Tasks:\n" <<
        "1. Create and print\n" <<
        "2. Keyboard enter\n" <<
        "3. Sorting\n" <<
        "4. Search\n" <<
        "5. Count\n" <<
        "6. Random\n" << endl;

    cout << "Choose task: ";
    int x;
    cin >> x;
    cout << endl;

    switch (x)
    {
        case 1:
            DemonstrateCreateAndPrint();
            return;
        case 2:
            DemonstrateKeyboardEnter();
            return;
        case 3:
            DemonstrateSorting();
            return;
        case 4:
            DemonstrateSearch();
            return;
        case 5:
            DemonstrateCount();
            return;
        case 6:
            DemonstrateRandom();
            return;
    }
}

void DemonstrateCreateAndPrint()
{
    cout << "Creating and Printing" << endl;

    double nums[8] { 1.0, 15.0, -8.2, -3.5, 12.6, 38.4, -0.5, 4.5 };
    PrintArray(nums, 8);

    bool bools[8] = { true, false, true, true, false, true, false, false };
    PrintArray(bools, 8);

    cout << endl;
}

void DemonstrateKeyboardEnter()
{
    cout << "Keyboard Enter" << endl;

    cout << "Enter length: ";
    size_t n;
    cin >> n;

    char* chars = new char[n];
    for (int i = 0; i < n; i++)
    {
        cout << "[" << i << "] = ";
        cin >> chars[i];
    }

    PrintArray(chars, n);

    delete[] chars;

    cout << endl;
}

void DemonstrateSorting()
{
    cout << "Sorting" << endl;

    cout << "Enter length: ";
    size_t n;
    cin >> n;

    double* nums = new double[n];
    for (int i = 0; i < n; i++)
    {
        cout << "[" << i << "] = ";
        cin >> nums[i];
    }
    cout << endl;

    Sort(nums, n);

    cout << "Sorted array:" << endl;
    PrintArray(nums, n);

    delete[] nums;

    cout << endl;
}

void DemonstrateSearch()
{
    cout << "Search" << endl;

    cout << "Enter length: ";
    size_t n;
    cin >> n;

    int* nums = new int[n];
    for (int i = 0; i < n; i++)
    {
        cout << "[" << i << "] = ";
        cin >> nums[i];
    }
    cout << endl;

    cout << "Enter searching element: ";
    int x;
    cin >> x;

    int index = IndexOf(nums, n, x);
    if (index < 0)
    {
        cout << "Element (" << x << ") not found." << endl;
    }
    else
    {
        cout << "Index of (" << x << ") = " << index << endl;
    }

    delete[] nums;

    cout << endl;
}

void DemonstrateCount()
{
    cout << "Counting" << endl;

    char chars[15] = { 'a', '5', 'm', 'i', '%', '!', 's', 'p',
        '*', '9', 'f', '^',';', 'q', 'k' };

    cout << "Chars array: ";
    PrintArray(chars, 15);

    int count = CountLowercaseLetters(chars, 15);
    cout << "Lowercase letters in chars array: " << count << endl;

    cout << endl;
}

void DemonstrateRandom()
{
    cout << "Creating random array" << endl;

    int* nums5 = MakeRandomArray(5);
    int* nums8 = MakeRandomArray(8);
    int* nums13 = MakeRandomArray(13);

    cout << "1: ";
    PrintArray(nums5, 5);
    cout << "2: ";
    PrintArray(nums8, 8);
    cout << "3: ";
    PrintArray(nums13, 13);

    cout << endl;
}
