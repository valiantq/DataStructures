#include "Node.h"

int Node::GetData() const
{
	return _data;
}

void Node::SetData(int data)
{
	_data = data;
}

Node* Node::GetNext() const
{
	return _next;
}

void Node::SetNext(Node* node)
{
	_next = node;
}

Node* Node::GetPrevious() const
{
	return _previous;
}

void Node::SetPrevious(Node* node)
{
	_previous = node;
}

Node::Node(int data, Node* next, Node* previous)
{
	_data = data;
	_next = next;
	_previous = previous;
}
