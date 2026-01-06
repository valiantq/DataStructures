#include "Treap.h"
#include "TreapNode.h"
#include <stdexcept>
#include <algorithm>

using Node = TreapNode;

Node* Treap::GetRoot() const
{
    return _root;
}

Node* Treap::GetMin() const
{
    return GetMinRecursive(_root);
}

Node* Treap::GetMax() const
{
    return GetMaxRecursive(_root);
}

Node* Treap::GetElement(int value) const
{
    return SearchRecursive(_root, value);
}

int Treap::GetPriority(int key) const
{
	if (_root == nullptr) throw std::out_of_range("Treap is empty");
	return SearchRecursive(_root, key)->GetPriority();
}

int Treap::GetHeight() const
{
	return GetHeightRecursive(_root);
}

Node* Treap::InsertUnoptimized(int key, int priority)
{
    Node* existing = GetElement(key);
    if (existing) return existing;

    Node* node = new Node(key, priority);

    Node* left = nullptr;
    Node* right = nullptr;
    Split(_root, key, left, right);

    Node* mergedLeft = Merge(left, node);
    _root = Merge(mergedLeft, right);
    return node;
}

Node* Treap::InsertOptimized(int key, int priority)
{
    Node* existing = GetElement(key);
    if (existing) return existing;

    TreapNode* node = new TreapNode(key, priority);
    _root = InsertOptimizedRecursive(_root, node);
    return node;
}

Node* Treap::RemoveUnoptimized(int key)
{
    Node* left = nullptr;
    Node* element = nullptr;    
    Node* right = nullptr;

    Split(_root, key, left, right);
    Split(right, key + 1, element, right);
    _root = Merge(left, right);

    if (element)
    {
        element->SetLeft(nullptr);
        element->SetRight(nullptr);
    }
    return element;
}

Node* Treap::RemoveOptimized(int key)
{
    TreapNode* removed = nullptr;
    _root = RemoveOptimizedRecursive(_root, key, removed);
    return removed;
}

Treap::Treap()
{
	_root = nullptr;
}

Treap::~Treap()
{
	delete _root;
}

// Private

void Treap::Split(Node* root, int key, Node*& left, Node*& right)
{
    if (!root)
    {
        left = nullptr;
        right = nullptr;
        return;
    }
    
    if (root->GetKey() < key)
    {
        Node* tempLeft = nullptr;
        Node* tempRight = nullptr;
        Split(root->GetRight(), key, tempLeft, tempRight);

        root->SetRight(tempLeft);
        left = root;    
        right = tempRight;
    }
    else
    {
        Node* tempLeft = nullptr;
        Node* tempRight = nullptr;
        Split(root->GetLeft(), key, tempLeft, tempRight);

        root->SetLeft(tempRight);
        left = tempLeft;
        right = root;
    }
}

Node* Treap::Merge(Node* left, Node* right)
{
    if (!left) return right;
    if (!right) return left;

    if (left->GetPriority() > right->GetPriority())
    {
        left->SetRight(Merge(left->GetRight(), right));
        return left;
    }
    else
    {
        right->SetLeft(Merge(left, right->GetLeft()));
        return right;
    }
}

Node* Treap::GetMinRecursive(Node* root)
{
    if (root == nullptr) return nullptr;
    if (root->GetLeft() == nullptr) return root;
    return GetMinRecursive(root->GetLeft());
}

Node* Treap::GetMaxRecursive(Node* root)
{
    if (root == nullptr) return nullptr;
    if (root->GetRight() == nullptr) return root;
    return GetMaxRecursive(root->GetRight());
}

Node* Treap::SearchRecursive(Node* root, int key)
{
	if (root == nullptr) return nullptr;
	if (key == root->GetKey()) return root;
	if (key < root->GetKey())
	{
		return SearchRecursive(root->GetLeft(), key);
	}
	else
	{
		return SearchRecursive(root->GetRight(), key);
	}
}

int Treap::GetHeightRecursive(Node* root)
{
    if (root == nullptr) return 0;
    return 1 + std::max(GetHeightRecursive(root->GetLeft()), GetHeightRecursive(root->GetRight()));
}

Node* Treap::InsertOptimizedRecursive(Node* root, Node* node)
{
    if (!root) return node;

    if (node->GetPriority() > root->GetPriority())
    {
        Node* left = nullptr;
        Node* right = nullptr;
        Split(root, node->GetKey(), left, right);

        node->SetLeft(left);
        node->SetRight(right);
        return node;
    }

    if (node->GetKey() < root->GetKey())
    {
        root->SetLeft(InsertOptimizedRecursive(root->GetLeft(), node));
    }
    else
    {
        root->SetRight(InsertOptimizedRecursive(root->GetRight(), node));
    }
    return root;
}

Node* Treap::RemoveOptimizedRecursive(Node* root, int key, Node*& removed)
{
    if (!root) return nullptr;

    if (key == root->GetKey())
    {
        removed = root;

        Node* newRoot = Merge(root->GetLeft(), root->GetRight());

        root->SetLeft(nullptr);
        root->SetRight(nullptr);

        return newRoot;
    }

    if (key < root->GetKey())
    {
        root->SetLeft(RemoveOptimizedRecursive(root->GetLeft(), key, removed));
    }
    else 
    {
        root->SetRight(RemoveOptimizedRecursive(root->GetRight(), key, removed));
    }
    return root;
}
