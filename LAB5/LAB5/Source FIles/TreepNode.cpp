#include "TreepNode.h"

int TreapNode::GetKey() const
{
	return _key;
}

int TreapNode::GetPriority() const
{
	return _priority;
}

TreapNode* TreapNode::GetLeft() const
{
	return _left;
}

TreapNode* TreapNode::GetRight() const
{
	return _right;
}

void TreapNode::SetLeft(TreapNode* node)
{
	_left = node;
}

void TreapNode::SetRight(TreapNode* node)
{
	_right = node;
}

TreapNode::TreapNode(int key, int priority)
{
	_key = key;
	_priority = priority;
	_left = nullptr;
	_right = nullptr;
}

TreapNode::~TreapNode()
{
	delete _left;
	delete _right;
}
