#include <stdexcept>
#include "List.h"
#include "Node.h"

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
	if (index < 0 || index >= _size) throw std::out_of_range("Index out of range");

	if (index < _size / 2)
	{
		Node* node = _head;
		for (int i = 0; i < index; i++)
		{
			node = node->GetNext();
		}
		return node;
	}
	else
	{
		Node* node = _tail;
		for (int i = _size - 1; i > index; i--)
		{
			node = node->GetPrevious();
		}
		return node;
	}
}

Node* List::GetNodeWithValue(int value) const
{
	for (Node* current = _head; current != nullptr; current = current->GetNext())
	{
		if (current->GetData() == value) return current;
	}
	return nullptr;
}

int List::IndexOf(int value) const
{
	Node* node = GetHead();
	for (int i = 0; i < _size; i++)
	{
		if (node->GetData() == value)
		{
			return i;
		}
		node = node->GetNext();
	}
	return -1;
}

void List::Insert(int value, int index)
{
	if (index < 0 || index > _size) throw std::out_of_range("Index out of range");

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

void List::RemoveAt(int index)
{
	if (index < 0 || index >= _size) throw std::out_of_range("Index out of range");

	Remove(GetNodeAt(index));
}

void List::Remove(int value)
{
	Node* node = GetNodeWithValue(value);
	if (node == nullptr) return;
	Remove(node);
}

void List::Remove(Node* node)
{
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

void List::Sort()
{
	for (Node* i = _tail; i != _head; i = i->GetPrevious())
	{
		for (Node* j = _head; j != i; j = j->GetNext())
		{
			Node* next = j->GetNext();
			if (j->GetData() > next->GetData())
			{
				int temp = next->GetData();
				next->SetData(j->GetData());
				j->SetData(temp);
			}
		}
	}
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

List::List(int* array, int size)
	:List()
{
	for (int i = 0; i < size; i++)
	{
		PushBack(array[i]);
	}
}

List::List(int size)
	:List()
{
	for (int i = 0; i < size; i++)
	{
		PushBack(0);
	}
}

List::~List()
{
	Clear();
}

void List::AddFirstElement(int value)
{
	if (_size != 0) throw std::logic_error("List already contains elements");

	Node* node = new Node(value);

	_head = node;
	_tail = node;
	_size = 1;
}
