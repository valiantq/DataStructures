#include "DynamicArray.h"
#include <iostream>

using namespace std;

void Print(const DynamicArray& array)
{
	if (array.GetSize() > 0)
	{
		cout << "[";
		for (int i = 0; i < array.GetSize() - 1; i++)
		{
			cout << array.GetElement(i) << ", ";
		}
		cout << array.GetElement(array.GetSize() - 1);
		cout << "]";
	}
	else
	{
		cout << "[empty]";
	}
	
	cout << " - " << array.GetSize() << "/" << array.GetCapacity() << endl;
}
