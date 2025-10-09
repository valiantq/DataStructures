#include <iostream>

using namespace std;

void main()
{
	// Сортировка целочисленного массива.

	int nums[] = { 1, 2, 3 , 10, 5, 0, -100, 3, 2, -1 };

	cout << "Array before sort: " << endl;
	for (int i = 0; i < 10; i++)
	{
		cout << nums[i] << " ";
	}
	cout << endl;

	for (int i = 0; i < 9; i++)
	{
		int minIndex = i;
		for (int j = i; j < 10; j++)
		{
			if (nums[j] < nums[minIndex])
			{
				minIndex = j;
			}
		}
		int temp = nums[i];
		nums[i] = nums[minIndex];
		nums[minIndex] = temp;
	}

	cout << "Array after sort: " << endl;
	for (int i = 0; i < 10; i++)
	{
		cout << nums[i] << " ";
	}
	cout << endl << endl;

	// Поиск в double-массиве.
	cout << "Searching" << endl;

	double nums2[] = { 12.0, 21.5, 119.2, -80.7, 300.0, 75.5,
		81.2, 8.1, 47.3, 31.2, 85.3, 100.1 };

	cout << "Source array: " << endl;
	for (int i = 0; i < 12; i++)
	{
		cout << nums2[i] << " ";
	}
	cout << endl;

	double searchingValue;
	cout << "Enter searching value" << endl;
	cin >> searchingValue;

	int count = 0;
	for (int i = 0; i < 12; i++)
	{
		if (nums2[i] >= searchingValue)
		{
			count++;
		}
	}

	cout << "Elements of array greater than or equal " << 
		searchingValue << " = " << count << endl;
	cout << endl;

	// Символьный массив
	cout << "Chars" << endl;

	cout << "Enter 8 chars each at its line" << endl;
	char chars[8];
	for (int i = 0; i < 8; i++)
	{
		cout << i << ": ";
		cin >> chars[i];
	}

	cout << "Source array: " << endl;
	for (int i = 0; i < 8; i++)
	{
		cout << chars[i] << " ";
	}
	cout << endl;

	cout << "Letters in array: ";
	for (int i = 0; i < 8; i++)
	{
		//if ('a' <= chars[i] && chars[i] <= 'z')
		if (islower(chars[i]))
		{
			cout << chars[i] << ' ';
		}
	}
};