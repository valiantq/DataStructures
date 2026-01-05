#pragma once

#include "BinaryTreeNode.h"

//! \brief ѕредставл€ет бинарное дерево поиска.
struct BinaryTree {
public:

	//! \brief ¬озвращает узел с минимальным значением.
	BinaryTreeNode* GetRoot() const;

	//! \brief ¬озвращает указатель на узел с минимальным значением.
	BinaryTreeNode* GetMin() const;

	//! \brief ¬озвращает указатель на узел с максимальным значением.
	BinaryTreeNode* GetMax() const;

	//! \brief »щет узел по значению.
	//! ≈сли узел не найден, возвращает nullptr.
	BinaryTreeNode* GetElement(int value) const;

	/// <summary>
	/// ¬озвращает высоту дерева.
	/// </summary>
	int GetHeight() const;

	//! \brief ƒобавл€ет узел с указанным числом в дерево.
	void Add(int value);

	//! \brief ”дал€ет узел с указанным числом из дерева.
	bool Remove(int value);

	//! \brief —оздает экземпл€р пустого бинарного дерева.
	BinaryTree();

	//! \brief ќсвобождает пам€ть.
	~BinaryTree();

private:
	//! \brief  орень узел дерева.
	BinaryTreeNode* _root;

	//! \brief ¬озвращает указатель на узел с минимальным значением в дереве, корнем которого €вл€етс€ current.
	static BinaryTreeNode* GetMinRecursive(BinaryTreeNode* root);

	//! \brief ¬озвращает указатель на узел с максимальным значением в дереве, корнем которого €вл€етс€ current.
	static BinaryTreeNode* GetMaxRecursive(BinaryTreeNode* root);

	//! \brief ¬озвращает указатель на узел с указанным числом в дереве, корнем которого €вл€етс€ current.
	static BinaryTreeNode* SearchRecursive(BinaryTreeNode* root, int value);

	//! \brief ¬озвращает высоту дерева, корнем которого €вл€етс€ node.
	static int GetHeightRecursive(BinaryTreeNode* root);

	//! \brief ƒобавл€ет узел с указанным числом в дерево, корнем которого €вл€етс€ current.
	static void AddRecursive(BinaryTreeNode* root, int value);

	//! \brief ¬озвращает новый корень поддерева после удалени€ узла
	//! с указанным числом из поддерева, корнем которого €вл€етс€ current.
	static BinaryTreeNode* RemoveRecursive(BinaryTreeNode* root, int value);
};
