#include <string>
#include "DynamicArray.h"

using namespace std;

int DynamicArray::GetSize()
{
    return _size;
}

int DynamicArray::GetCapacity()
{
    return _capacity;
}

double DynamicArray::GetGrowthFactor()
{
    return _growthFactor;
}

int* DynamicArray::GetArray()
{
    return _array;
}

void DynamicArray::AddElement(int value, int index)
{
    throw "Not implemented";
}

void DynamicArray::AddElement(int value)
{
    throw "Not implemented";
}

void DynamicArray::RemoveByIndex(int index)
{
    for (int i = index + 1; i < _size; i++)
    {
        _array[i - 1] = _array[i];
    }
    _size--;
}

void DynamicArray::RemoveByValue(int value)
{
    int index = LinearSearch(value);
    if (index == -1)
    {
        throw "Element " + to_string(value) + " not found.";
    }

    for (int i = index + 1; i < _size; i++)
    {
        _array[i - 1] = _array[i];
    }
    _size--;
}

int DynamicArray::GetElement(int index)
{
    if (index < 0 || index >= _size)
    {
        throw "Parameter \"index\" was out of range of collection";
    }

    return _array[index];
}

void DynamicArray::SortArray()
{
    throw "Not implemented";
}

int DynamicArray::LinearSearch(int value)
{
    for (int i = 0; i < _size; i++)
    {
        if (_array[i] == value)
        {
            return i;
        }
    }
    return -1;
}

int DynamicArray::BinarySearch(int value)
{
    throw "Not implemented";
}

DynamicArray::DynamicArray(int* array, int size, int capacity, double growthFactor)
{
    if (size < 0)
        throw "Parameter \"size\" was less than 0";
    if (capacity < MIN_CAPACITY)
        throw "Parameter \"capactiy\" was less than minimal of " + to_string(MIN_CAPACITY);
    if (growthFactor <= MIN_GROWTH_FACTOR)
        throw "Parameter \"growthFactor\" was less than minimal of " + to_string(MIN_GROWTH_FACTOR);
    if (size > capacity)
        throw "Parameter \"capacity\" was less than parameter \"size\"";
    
    _capacity = capacity;
    _growthFactor = growthFactor;
    _array = new int[capacity];
    _size = size;

    for (int i = 0; i < size; i++)
    {
        _array[i] = array[i];
    }
}

DynamicArray::DynamicArray(int* array, int size)
    : DynamicArray(array, size, size * DEFAULT_GROWTH_FACTOR, DEFAULT_GROWTH_FACTOR) { }

DynamicArray::DynamicArray(int capacity)
    : DynamicArray(new int[capacity], 0, capacity, DEFAULT_GROWTH_FACTOR) { }

DynamicArray::DynamicArray()
    : DynamicArray(new int[DEFAULT_CAPACITY], 0, DEFAULT_CAPACITY, DEFAULT_GROWTH_FACTOR) { }

DynamicArray::~DynamicArray()
{
    delete[] _array;
}
