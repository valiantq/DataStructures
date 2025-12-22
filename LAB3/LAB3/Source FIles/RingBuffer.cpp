#include <RingBuffer.h>
#include <stdexcept>

bool RingBuffer::IsFull() const
{
	return _isFull;
}

int RingBuffer::GetSize() const
{
	if (_isFull)
	{
		return _capacity;
	}
	if (_head >= _tail)
	{
		return _head - _tail;
	}
	return _capacity + _head - _tail;
}

int RingBuffer::GetFreeSpace() const
{
	return _capacity - GetSize();
}

int* RingBuffer::GetArray() const
{
	int* arrayCopy = new int[_capacity];
	for (int i = 0; i < _capacity; i++)
	{
		arrayCopy[i] = _array[i];
	}

	return arrayCopy;
}

void RingBuffer::Put(int data)
{
	_array[_head] = data;

	if (_isFull)
	{
		_tail = (_tail + 1) % _capacity;
	}

	_head = (_head + 1) % _capacity;
	_isFull = (_head == _tail);
}

int RingBuffer::Get()
{
	if (GetSize() == 0) throw std::out_of_range("RingBuffer is empty");

	int element = _array[_tail];
	_tail = (_tail + 1) % _capacity;
	_isFull = false;

	return element;
}

void RingBuffer::Resize()
{
	int* newArray = new int[_capacity * 2];
	for (int i = 0; i < GetSize(); i++)
	{
		newArray[i] = _array[(_tail + i) % _capacity];
	}

	delete[] _array;
	_array = newArray;
	_capacity *= 2;
	_tail = 0;
	_head = GetSize();
	_isFull = false;
}

void RingBuffer::Clear()
{
	_head = 0;
	_tail = 0;
	_isFull = false;
}

RingBuffer::RingBuffer()
	:RingBuffer(8) { }

RingBuffer::RingBuffer(int capacity)
{
	if (capacity <= 0) throw std::invalid_argument("Capacity must be greater than zero");

	_capacity = capacity;
	_array = new int[_capacity];
}

RingBuffer::RingBuffer(const RingBuffer& other)
{
	_capacity = other._capacity;
	_head = other._head;
	_tail = other._tail;
	_isFull = other._isFull;
	_array = new int[_capacity];
	for (int i = 0; i < _capacity; i++)
	{
		_array[i] = other._array[i];
	}
}

RingBuffer& RingBuffer::operator=(const RingBuffer& other)
{
	if (this == &other)
	{
		return *this;
	}

	int* newArray = new int[other._capacity];

	for (int i = 0; i < other._capacity; i++)
	{
		newArray[i] = other._array[i];
	}

	delete[] _array;

	_array = newArray;
	_capacity = other._capacity;
	_head = other._head;
	_tail = other._tail;
	_isFull = other._isFull;

	return *this;
}

RingBuffer::~RingBuffer()
{
	delete[] _array;
}
