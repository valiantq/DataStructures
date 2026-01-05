#include "BinaryTree.h"
#include "BinaryTreeNode.h"
#include <algorithm>
#include <stdexcept>

BinaryTreeNode* BinaryTree::GetRoot() const
{
	return _root;
}

BinaryTreeNode* BinaryTree::GetMin() const
{
	BinaryTreeNode* root = GetRoot();
	if (root == nullptr) return nullptr;
	return GetMinRecursive(root);
}

BinaryTreeNode* BinaryTree::GetMax() const
{
	BinaryTreeNode* root = GetRoot();
	if (root == nullptr) return nullptr;
	return GetMaxRecursive(root);
}

BinaryTreeNode* BinaryTree::GetElement(int value) const
{
	BinaryTreeNode* root = GetRoot();
	if (root == nullptr) return nullptr;
	return SearchRecursive(root, value);
}

int BinaryTree::GetHeight() const
{
	return GetHeightRecursive(GetRoot());
}

void BinaryTree::Add(int value)
{
	BinaryTreeNode* root = GetRoot();
	if (root == nullptr)
	{
		_root = new BinaryTreeNode(value);
		return;
	}

	AddRecursive(root, value);
}

bool BinaryTree::Remove(int value)
{
	BinaryTreeNode* root = GetRoot();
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

BinaryTreeNode* BinaryTree::GetMinRecursive(BinaryTreeNode* root)
{
	if (root == nullptr) return nullptr;
	if (root->GetLeft() == nullptr) return root;
	return GetMinRecursive(root->GetLeft());
}

BinaryTreeNode* BinaryTree::GetMaxRecursive(BinaryTreeNode* root)
{
	if (root == nullptr) return nullptr;
	if (root->GetRight() == nullptr) return root;
	return GetMaxRecursive(root->GetRight());
}

int BinaryTree::GetHeightRecursive(BinaryTreeNode* root)
{
	if (root == nullptr) return 0;
	return 1 + std::max(GetHeightRecursive(root->GetLeft()), GetHeightRecursive(root->GetRight()));
}

BinaryTreeNode* BinaryTree::SearchRecursive(BinaryTreeNode* root, int value)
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

void BinaryTree::AddRecursive(BinaryTreeNode* root, int value)
{
	if (value < root->GetData())
	{
		if (root->GetLeft() == nullptr)
		{
			root->SetLeft(new BinaryTreeNode(value));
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
			root->SetRight(new BinaryTreeNode(value));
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

BinaryTreeNode* BinaryTree::RemoveRecursive(BinaryTreeNode* root, int data)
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
		BinaryTreeNode* temp = root->GetRight();

		root->SetRight(nullptr);
		delete root;

		return temp;
	}
	else if (root->GetRight() == nullptr)
	{
		BinaryTreeNode* temp = root->GetLeft();

		root->SetLeft(nullptr);
		delete root;

		return temp;
	}

	BinaryTreeNode* minNode = GetMinRecursive(root->GetRight());

	root->SetData(minNode->GetData());
	root->SetRight(RemoveRecursive(root->GetRight(), minNode->GetData()));

	return root;
}
