#include "BinaryTreeNode.h"

BinaryTreeNode* BinaryTreeNode::GetLeft() const
{
	return _left;
}

BinaryTreeNode* BinaryTreeNode::GetRight() const
{
	return _right;
}

int BinaryTreeNode::GetData() const
{
	return _data;
}

void BinaryTreeNode::SetData(int data)
{
	_data = data;
}

void BinaryTreeNode::SetLeft(BinaryTreeNode* node)
{
	_left = node;
}

void BinaryTreeNode::SetRight(BinaryTreeNode* node)
{
	_right = node;
}

BinaryTreeNode::BinaryTreeNode(int data)
{
	_data = data;
	_left = nullptr;
	_right = nullptr;
}

BinaryTreeNode::~BinaryTreeNode()
{
	delete _left;
	delete _right;
}
