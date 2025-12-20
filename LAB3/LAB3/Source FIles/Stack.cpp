#include <Stack.h>
#include <Node.h>
#include <stdexcept>

bool Stack::IsEmpty() const
{
	return _top == nullptr;
}

int Stack::Peek() const
{
	if (_top == nullptr) throw std::out_of_range("Stack is empty");
	return _top->GetData();
}

void Stack::Push(int data)
{
	Node* newNode = new Node(data);
	newNode->SetNext(_top);
	_top = newNode;
}

int Stack::Pop()
{
	if (_top == nullptr) throw std::out_of_range("Stack is empty");

	int data = _top->GetData();

	Node* temp = _top;
	_top = _top->GetNext();
	delete temp;

	return data;
}

void Stack::Clear()
{
	while (_top != nullptr)
	{
		Node* temp = _top;
		_top = _top->GetNext();
		delete temp;
	}
}

void Stack::Swap(Stack& other)
{
	Node* temp = _top;
	_top = other._top;
	other._top = temp;
}


Stack::Stack()
{
	_top = nullptr;
}

Stack::Stack(const Stack& other)
{
	_top = nullptr;
	if (other._top == nullptr)
	{
		return;
	}

	_top = new Node(other._top->GetData());
	Node* currentOther = other._top->GetNext();
	Node* currentThis = _top;

	while (currentOther != nullptr)
	{
		Node* newNode = new Node(currentOther->GetData());
		currentThis->SetNext(newNode);
		currentThis = newNode;
		currentOther = currentOther->GetNext();
	}
}

Stack& Stack::operator=(const Stack& other)
{
	if (this == &other) return *this;

	Stack temp(other);
	Swap(temp);

	return *this;
}

Stack::~Stack()
{
	Clear();
}
