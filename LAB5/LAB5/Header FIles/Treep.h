#pragma once

#include "TreepNode.h"

//! \brief Структура декартового дерево.
struct Treap
{
public:
	
	//! Возвращает приоритет узла с заданным ключом.
	int GetPriority(int key);

	//! Добавляет элемент, используя неоптимизированный алгоритм (1 Split, 2 Merge)
	//! и возвращает указатель на добавленный узел дерева.
	TreapNode* InsertUnoptimized(int key, int priority);

	//! Добавляет элемент, используя оптимизированный алгоритм (1 Split)
	//! и возвращает указатель на добавленный узел дерева.
	TreapNode* InsertOptimized(int key, int priority);

	//! Удаляет элемент, используя неоптимизированный алгоритм (2 Split, 1 Merge).
    //! и возвращае указатель на удаленный узел дерева.
	TreapNode* RemoveUnoptimized(int key);

	//! Удаляет элемент, используя оптимизированный алгоритм (1 Merge).
	//! и возвращает указатель на удаленный узел дерева.
	TreapNode* RemoveOptimized(int key);

	//! \brief Создает объект декартового дерева.
	Treap();

	//! \brief Освобождает память.
	~Treap();

private:
	//! Корневой узел дерева.
	TreapNode* _root;

	//! Разделяет дерево на два поддерева.
	//! \param root Корень дерева или поддерева.
	//! \param key Ключ, по которому нужно разделить.
	//! \param left Левая часть поддерева.
	//! \param right Правая часть поддерева.
	void Split(TreapNode* root, int key, TreapNode*& left, TreapNode*& right);

	//! Разделяет дерево на два поддерева.
	//! \param left Левая часть поддерева.
	//! \param right Правая часть поддерева.
	 //! \return Объеденненое дерево.
	TreapNode* Merge(TreapNode* left, TreapNode* right);
};
