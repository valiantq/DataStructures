#include "DynamicArray.h"
#include <iostream>

using namespace std;

void Print(const DynamicArray& array)
{
	cout << "Elements: ";
	for (int i = 0; i < array.GetSize(); i++)
	{
		cout << array.GetElement(i) << " ";
	}
	cout << endl;

	cout << "Capacity: " << array.GetCapacity() << endl;
	cout << "Size: " << array.GetSize() << endl;
	cout << "Growth factor: " << array.GetGrowthFactor() << endl;
}
