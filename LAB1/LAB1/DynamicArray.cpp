#include <string>
#include "DynamicArray.h"
#include "MergeSort.h"

using namespace std;

int DynamicArray::GetSize() const
{
    return _size;
}

int DynamicArray::GetCapacity() const
{
    return _capacity;
}

double DynamicArray::GetGrowthFactor() const
{
    return _growthFactor;
}

int* DynamicArray::GetArray() const
{
    return _array;
}

int DynamicArray::GetElement(int index) const
{
    if (index < 0 || index >= _size)
    {
        throw "Parameter \"index\" was out of range of collection";
    }

    return _array[index];
}

int DynamicArray::LinearSearch(int value) const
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

int DynamicArray::BinarySearch(int value) const
{
    int left = 0;
    int right = _size;
    while (left + 1 < right)
    {
        int mid = (left + right) / 2;
        if (value < _array[mid])
        {
            right = mid;
        }
        else if (value > _array[mid])
        {
            left = mid;
        }
        else
        {
            return mid;
        }
    }
    return -1;
}

void DynamicArray::Add(int value)
{
    Add(value, _size);
}

void DynamicArray::Add(int value, int index)
 {
    if (index < 0 || index > _size)
    {
        throw "Parameter \"index\" was out of range";
    }

    if (_size == _capacity)
    {
        Grow();
    }

    for (int i = _size; i >= index; i--)
    {
        _array[i] = _array[i - 1];
    }

    _array[index] = value;
    _size++;
}

void DynamicArray::Remove(int value)
{
    int index = LinearSearch(value);
    if (index == -1)
    {
        throw "Element " + to_string(value) + " not found.";
    }

    RemoveAt(index);
}

void DynamicArray::RemoveAt(int index)
{
    if (index < 0 || index >= _size)
    {
        throw "Parameter \"index\" was out of range";
    }

    for (int i = index + 1; i < _size; i++)
    {
        _array[i - 1] = _array[i];
    }
    _array[_size] = 0;
    _size--;

    if (_size <= _capacity / _growthFactor &&
        _capacity / _growthFactor >= MIN_CAPACITY)
    {
        Decrease();
    }
}

void DynamicArray::Sort()
{
    MergeSort(_array, 0, _size - 1);
}

void DynamicArray::Grow()
{
    _capacity *= _growthFactor;

    int* newArray = new int[_capacity];
    for (int i = 0; i < _size; i++)
    {
        newArray[i] = _array[i];
    }
    delete[] _array;

    _array = newArray;
}

void DynamicArray::Decrease()
{
    _capacity /= _growthFactor;

    int* newArray = new int[_capacity];
    for (int i = 0; i < _size; i++)
    {
        newArray[i] = _array[i];
    }
    delete[] _array;

    _array = newArray;
}

DynamicArray::DynamicArray(int* array, int size, int capacity, double growthFactor)
{
    if (size < 0)
        throw "Parameter \"size\" was less than 0";
    if (capacity < MIN_CAPACITY)
        throw "Parameter \"capactiy\" was less than minimal of " + to_string(MIN_CAPACITY);
    if (growthFactor < MIN_GROWTH_FACTOR)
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
