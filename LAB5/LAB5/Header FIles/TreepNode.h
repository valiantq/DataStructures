#pragma once

//! \brief Структура узла декартового дерева.
struct TreapNode
{
private:
	//! Ключ узла.
	int _key;

	//! Приоритет узла.
	int _priority;

	//! Левый дочерний узел.
	TreapNode* _left;

	//! Правый дочерний узел.
	TreapNode* _right;
public:
	//! \brief Возвращает ключ узла.
	int GetKey() const;

	//! \brief Возвращает приоритет узла.
	int GetPriority() const;

	//! \brief Возвращает указатель на левый дочерний узел.
	TreapNode* GetLeft() const;

	//! \brief Возвращает указатель на правый дочерний узел.
	TreapNode* GetRight() const;

	//! \brief Устанавливает указатель на левый дочерний узел.
	void SetLeft(TreapNode* node);

	//! \brief Устанавливает указатель на правый дочерний узел.
	void SetRight(TreapNode* node);

	//! \brief Создает экземпляр узла декартового дерева.
	TreapNode(int key, int priority);

	//! \brief Освобождает память.
	~TreapNode();
};
