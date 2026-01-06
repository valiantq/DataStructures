#include "BinaryTree.h"
#include "BinaryTreeNode.h"
#include <algorithm>
#include <stdexcept>

using Node = BinaryTreeNode;

Node* BinaryTree::GetRoot() const
{
	return _root;
}

Node* BinaryTree::GetMin() const
{
	return GetMinRecursive(_root);
}

Node* BinaryTree::GetMax() const
{
	return GetMaxRecursive(_root);
}

Node* BinaryTree::GetElement(int value) const
{
	return SearchRecursive(_root, value);
}

int BinaryTree::GetHeight() const
{
	return GetHeightRecursive(GetRoot());
}

void BinaryTree::Add(int value)
{
	Node* root = GetRoot();
	if (root == nullptr)
	{
		_root = new Node(value);
		return;
	}

	AddRecursive(root, value);
}

bool BinaryTree::Remove(int value)
{
	Node* root = GetRoot();
	if (root == nullptr) return false;

	_root = RemoveRecursive(root, value);
	return true;
}

BinaryTree::BinaryTree()
{
	_root = nullptr;
}

BinaryTree::~BinaryTree()
{
	delete _root;
}

// Private

Node* BinaryTree::GetMinRecursive(Node* root)
{
	if (root == nullptr) return nullptr;
	if (root->GetLeft() == nullptr) return root;
	return GetMinRecursive(root->GetLeft());
}

Node* BinaryTree::GetMaxRecursive(Node* root)
{
	if (root == nullptr) return nullptr;
	if (root->GetRight() == nullptr) return root;
	return GetMaxRecursive(root->GetRight());
}

int BinaryTree::GetHeightRecursive(Node* root)
{
	if (root == nullptr) return 0;
	return 1 + std::max(GetHeightRecursive(root->GetLeft()), GetHeightRecursive(root->GetRight()));
}

Node* BinaryTree::SearchRecursive(Node* root, int value)
{
	if (root == nullptr) return nullptr;
	if (value == root->GetData()) return root;
	if (value < root->GetData())
	{
		return SearchRecursive(root->GetLeft(), value);
	}
	else
	{
		return SearchRecursive(root->GetRight(), value);
	}
}

void BinaryTree::AddRecursive(Node* root, int value)
{
	if (value < root->GetData())
	{
		if (root->GetLeft() == nullptr)
		{
			root->SetLeft(new Node(value));
		}
		else
		{
			AddRecursive(root->GetLeft(), value);
		}
	}
	else if (value > root->GetData())
	{
		if (root->GetRight() == nullptr)
		{
			root->SetRight(new Node(value));
		}
		else
		{
			AddRecursive(root->GetRight(), value);
		}	
	}
	else
	{
		throw std::logic_error("Value already exists in the tree");
	}
}

Node* BinaryTree::RemoveRecursive(Node* root, int data)
{
	if (root == nullptr) return nullptr;

	if (data < root->GetData())
	{
		root->SetLeft(RemoveRecursive(root->GetLeft(), data));
		return root;
	}
	else if (data > root->GetData())
	{
		root->SetRight(RemoveRecursive(root->GetRight(), data));
		return root;
	}

	// Node found
	else if (root->GetLeft() == nullptr)
	{
		Node* temp = root->GetRight();

		root->SetRight(nullptr);
		delete root;

		return temp;
	}
	else if (root->GetRight() == nullptr)
	{
		Node* temp = root->GetLeft();

		root->SetLeft(nullptr);
		delete root;

		return temp;
	}

	Node* minNode = GetMinRecursive(root->GetRight());

	root->SetData(minNode->GetData());
	root->SetRight(RemoveRecursive(root->GetRight(), minNode->GetData()));

	return root;
}
