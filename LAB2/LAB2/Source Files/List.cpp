#include "List.h"

Node* List::GetHead() const
{
	return _head;
}

Node* List::GetTail() const
{
	return _tail;
}

int List::GetSize() const
{
	return _size;
}

Node* List::GetNodeAt(int index) const
{
	if (index < 0 || index >= _size) throw "Index out of range";

	Node* node = _head;
	for (int i = 0; i < index; i++)
	{
		node = node->GetNext();
	}
	return node;
}

void List::Insert(int value, int index)
{
	if (index < 0 || index > _size) throw "Index out of range";

	if (index == 0)
	{
		PushFront(value);
		return;
	}
	else if (index == _size)
	{
		PushBack(value);
		return;
	}

	Node* newNode = new Node(value);
	Node* prev = GetNodeAt(index - 1);
	Node* next = prev->GetNext();

	newNode->SetPrevious(prev);
	newNode->SetNext(next);
	prev->SetNext(newNode);
	next->SetPrevious(newNode);

	_size++;
}

void List::PushBack(int value)
{
	if (_size == 0)
	{
		AddFirstElement(value);
		return;
	}

	Node* newNode = new Node(value);

	_tail->SetNext(newNode);
	newNode->SetPrevious(_tail);
	_tail = newNode;

	_size++;
}

void List::PushFront(int value)
{
	if (_size == 0)
	{
		AddFirstElement(value);
		return;
	}

	Node* newNode = new Node(value);

	_head->SetPrevious(newNode);
	newNode->SetNext(_head);
	_head = newNode;

	_size++;
}

void List::RemoveAt(int index)
{
	if (index < 0 || index >= _size) throw "Index out of range";

	Node* node = GetNodeAt(index);
	Node* prev = node->GetPrevious();
	Node* next = node->GetNext();

	if (node == _head)
	{
		_head = next;
	}
	else
	{
		prev->SetNext(node->GetNext());
	}

	if (node == _tail)
	{
		_tail = prev;
	}
	else
	{
		next->SetPrevious(node->GetPrevious());
	}
	
	delete node;
	_size--;
}

void List::Remove(int value)
{
	throw "Not implemented";
}

void List::Sort()
{
	throw "Not implemented";
}

Node* List::GetNodeWithValue(int value) const
{
	throw "Not implemented";
}

void List::Clear()
{
	Node* current = _head;
	while (current != nullptr)
	{
		Node* next = current->GetNext();
		delete current;
		current = next;
	}
}

List::List()
{
	_head = nullptr;
	_tail = nullptr;
	_size = 0;
}

List::~List()
{
	Clear();
}

void List::AddFirstElement(int value)
{
	if (_size != 0) throw "List already contains elements";

	Node* node = new Node(value);

	_head = node;
	_tail = node;
	_size = 1;
}