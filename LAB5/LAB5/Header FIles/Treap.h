#pragma once

#include "TreapNode.h"

//! \brief Структура декартового дерево.
struct Treap
{
public:
	
	//! \brief Возвращает корневой узел дерева.
	TreapNode* GetRoot() const;

	//! \brief Возвращает указатель на узел с минимальным значением.
	TreapNode* GetMin() const;

	//! \brief Возвращает указатель на узел с максимальным значением.
	TreapNode* GetMax() const;

	//! \brief Ищет узел по ключу.
	//! Если узел не найден, возвращает nullptr.
	TreapNode* GetElement(int key) const;

	//! \brief Возвращает приоритет узла с заданным ключом.
	int GetPriority(int key) const;

	/// <summary>
	/// Возвращает высоту дерева.
	/// </summary>
	int GetHeight() const;

	//! \brief Добавляет элемент, используя неоптимизированный алгоритм (1 Split, 2 Merge)
	//! и возвращает указатель на добавленный узел дерева.
	TreapNode* InsertUnoptimized(int key, int priority);

	//! \brief Добавляет элемент, используя оптимизированный алгоритм (1 Split)
	//! и возвращает указатель на добавленный узел дерева.
	TreapNode* InsertOptimized(int key, int priority);

	//! \brief Удаляет элемент, используя неоптимизированный алгоритм (2 Split, 1 Merge).
    //! и возвращает указатель на удаленный узел дерева.
	TreapNode* RemoveUnoptimized(int key);

	//! \brief Удаляет элемент, используя оптимизированный алгоритм (1 Merge).
	//! и возвращает указатель на удаленный узел дерева.
	TreapNode* RemoveOptimized(int key);

	//! \brief Создает объект декартового дерева.
	Treap();

	//! \brief Освобождает память.
	~Treap();

private:
	//! \brief Корневой узел дерева.
	TreapNode* _root;

	//! \brief Разделяет дерево с указанным корнем на два поддерева по указанному ключу
	//! и записывает получившиеся части по заданным указателям.
	static void Split(TreapNode* root, int key, TreapNode*& left, TreapNode*& right);

	//! \brief Возвращает указатель на дерево, слитое из указанных двух.
	static TreapNode* Merge(TreapNode* left, TreapNode* right);

	//! \brief Возвращает указатель на узел с минимальным значением в дереве, корнем которого является current.
	static TreapNode* GetMinRecursive(TreapNode* root);

	//! \brief Возвращает указатель на узел с максимальным значением в дереве, корнем которого является current.
	static TreapNode* GetMaxRecursive(TreapNode* root);

	//! \brief Возвращает указатель на узел с заданным значением из дерева с указанным корнем.
	static TreapNode* SearchRecursive(TreapNode* root, int key);

	//! \brief Возвращает высоту дерева, корнем которого является root.
	static int GetHeightRecursive(TreapNode* root);
};
