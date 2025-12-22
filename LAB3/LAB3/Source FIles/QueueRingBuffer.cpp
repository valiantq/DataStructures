#include <QueueRingBuffer.h>
#include <RingBuffer.h>
#include <stdexcept>

bool QueueRingBuffer::IsEmpty() const
{
	return _buffer->GetSize() == 0;
}

void QueueRingBuffer::Push(int data)
{
	if (_buffer->IsFull())
	{
		_buffer->Resize();
	}

	_buffer->Put(data);
}

int QueueRingBuffer::Pop()
{
	if (IsEmpty())
	{
		throw std::out_of_range("Queue is empty");
	}
	return _buffer->Get();
}

void QueueRingBuffer::Clear()
{
	_buffer->Clear();
}

void QueueRingBuffer::Swap(QueueRingBuffer& other)
{
	RingBuffer* temp = _buffer;
	_buffer = other._buffer;
	other._buffer = temp;
}

QueueRingBuffer::QueueRingBuffer()
	:QueueRingBuffer(8)
{
	_buffer = new RingBuffer(8);
}

QueueRingBuffer::QueueRingBuffer(int capacity)
{
	_buffer = new RingBuffer(capacity);
}

QueueRingBuffer::QueueRingBuffer(const QueueRingBuffer& other)
{
	_buffer = other._buffer;
}

QueueRingBuffer::~QueueRingBuffer()
{
	delete _buffer;
}

QueueRingBuffer& QueueRingBuffer::operator=(const QueueRingBuffer& other)
{
	if (this == &other)
	{
		return *this;
	}

	QueueRingBuffer temp(other);
	Swap(temp);
	return *this;
}
