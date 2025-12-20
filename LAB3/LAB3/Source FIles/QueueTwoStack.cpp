#include <QueueTwoStack.h>
#include <Stack.h>

// TODO: Implement
//bool QueueTwoStack::IsEmpty() const
//{
//	return _inStack->Peek() == nullptr
//}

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

void QueueTwoStack::Clear()
{
	_inStack->Clear();
	_outStack->Clear();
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
