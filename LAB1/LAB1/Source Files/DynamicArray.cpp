#include <climits>
#include <string>
#include <stdexcept>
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

const int* DynamicArray::GetArray() const
{
    return _array;
}

int DynamicArray::GetElement(int index) const
{
    if (index < 0 || index >= _size)
    {
        throw std::out_of_range("Param index was out of range");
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
        int mid = left + (right - left) / 2;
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
        throw std::out_of_range("Param index was out of range");
    }

    if (_size == _capacity)
    {
        Grow();
    }

    for (int i = _size; i > index; i--)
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
        throw std::invalid_argument("Element " + to_string(value) + " not found.");
    }

    RemoveAt(index);
}

void DynamicArray::RemoveAt(int index)
{
    if (index < 0 || index >= _size)
    {
        throw std::out_of_range("Param index was out of range");
    }

    for (int i = index + 1; i < _size; i++)
    {
        _array[i - 1] = _array[i];
    }

    _size--;
    _array[_size] = 0;

    if (_size < int(_capacity / _growthFactor) &&
        int(_capacity / _growthFactor) >= MinCapacity)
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
    if (_capacity > int(INT_MAX / _growthFactor))
    {
        throw std::overflow_error("Dynamic array had a capacity overflow");
    }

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
        throw std::invalid_argument("Param \"size\" was less than 0");
    if (capacity < MinCapacity)
        throw std::invalid_argument("Param \"capacity\" was less than minimal of "
            + to_string(MinCapacity));
    if (growthFactor < MinGrowthFactor)
        throw std::invalid_argument("Param \"growthFactor\" was less than minimal of " +
            to_string(MinGrowthFactor));
    if (size > capacity)
        throw std::invalid_argument("Param \"capacity\" was less than parameter \"size\"");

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
    : DynamicArray(array, size, size* DefaultGrowthFactor, DefaultGrowthFactor) {
}

DynamicArray::DynamicArray(int capacity)
{
    if (capacity < MinCapacity)
        throw std::invalid_argument("Param \"capacity\" was less than parameter \"size\"");

    _capacity = capacity;
    _growthFactor = DefaultGrowthFactor;
    _array = new int[capacity];
    _size = 0;
}

DynamicArray::DynamicArray()
{
    _capacity = DefaultCapacity;
    _growthFactor = DefaultGrowthFactor;
    _array = new int[DefaultCapacity];
    _size = 0;
}

DynamicArray::DynamicArray(const DynamicArray& other)
{
    _capacity = other.GetCapacity();
    _growthFactor = other.GetGrowthFactor();
    _size = other.GetSize();
    _array = new int[_capacity];
    for (int i = 0; i < _size; i++)
    {
        _array[i] = other.GetArray()[i];
    }
}

DynamicArray& DynamicArray::operator=(const DynamicArray& other)
{
    if (this == &other)
    {
        return *this;
    }

    delete[] _array;

    _size = other._size;
    _capacity = other._capacity;
    _growthFactor = other._growthFactor;

    _array = new int[_capacity];
    for (int i = 0; i < _size; i++)
    {
        _array[i] = other._array[i];
    }

    return *this;
}

DynamicArray::~DynamicArray()
{
    delete[] _array;
}
