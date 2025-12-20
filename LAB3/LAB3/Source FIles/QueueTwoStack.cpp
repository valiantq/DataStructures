#include <QueueTwoStack.h>
#include <Stack.h>

bool QueueTwoStack::IsEmpty() const
{
	return _inStack->IsEmpty() && _outStack->IsEmpty();
}

void QueueTwoStack::Push(int data)
{
	_inStack->Push(data);
}

int QueueTwoStack::Pop()
{
	if (_outStack->IsEmpty())
	{
		while (!_inStack->IsEmpty())
		{
			int value = _inStack->Pop();
			_outStack->Push(value);
		}
	}
	return _outStack->Pop();
}

void QueueTwoStack::Clear()
{
	_inStack->Clear();
	_outStack->Clear();
}

void QueueTwoStack::Swap(QueueTwoStack& other)
{
	_inStack->Swap(*(other._inStack));
	_outStack->Swap(*(other._outStack));
}

QueueTwoStack::QueueTwoStack()
{
	_inStack = new Stack();
	_outStack = new Stack();
}

QueueTwoStack::~QueueTwoStack()
{
	delete _inStack;
	delete _outStack;
}

QueueTwoStack::QueueTwoStack(const QueueTwoStack& other)
{
	_inStack = new Stack(*(other._inStack));
	_outStack = new Stack(*(other._outStack));
}

QueueTwoStack& QueueTwoStack::operator=(const QueueTwoStack& other)
{
	if (this != &other) return *this;

	QueueTwoStack temp(other);
	Swap(temp);
	return *this;
}
