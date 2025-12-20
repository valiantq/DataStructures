#include <Node.h>

Node* Node::GetNext() const
{
	return _next;
}

void Node::SetNext(Node* node)
{
	_next = node;
}

int Node::GetData() const
{
	return _data;
}

void Node::SetData(int value)
{
	_data = value;
}

Node::Node(int data)
{
	_data = data;
	_next = nullptr;
}

Node::~Node() { }

