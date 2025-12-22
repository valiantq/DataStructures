#pragma once

#include "Stack.h"

/// <summary>
/// Структура очереди, реализованная на двух стеках.
/// </summary>
struct QueueTwoStack
{
private:
	/// <summary>
	/// Основной стек, в который будут добавляться элементы.
	/// </summary>
	Stack* _inStack;

	/// <summary>
	/// Второстепенный стек, из которого будут возвращаться элементы.
	/// </summary>
	Stack* _outStack;
public:
	/// <summary>
	/// Возвращает true, если очередь пуста, иначе false.
	/// </summary>
	bool IsEmpty() const;

	/// <summary>
	/// Добавляет элемент в очередь.
	/// </summary>
	void Push(int data);

	/// <summary>
	/// Достает элемент из очереди.
	/// </summary>
	int Pop();

	/// <summary>
	/// Удаляет все элементы из очереди.
	/// </summary>
	void Clear();

	/// <summary>
	/// Меняет содержимое данной очереди с другой.
	/// </summary>
	void Swap(QueueTwoStack& other);

	/// <summary>
	/// Создает объект очереди на двух стеках.
	/// </summary>
	QueueTwoStack();

	/// <summary>
	/// Создает объект очереди на двух стеках, копируя элементы из другого объекта.
	/// </summary>
	QueueTwoStack(const QueueTwoStack& other);

	/// <summary>
	/// Удаляет объект очереди из памяти.
	/// </summary>
	~QueueTwoStack();

	/// <summary>
	/// Очищает данную очередь и копирует все значения из другой.
	/// </summary>
	QueueTwoStack& operator=(const QueueTwoStack& other);
};
