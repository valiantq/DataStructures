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
	/// Возвращает true, если стек пуст, иначе false.
	/// </summary>
	/*bool IsEmpty() const;*/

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
	/// Создает объект очереди на двух стеках.
	/// </summary>
	QueueTwoStack();

	/// <summary>
	/// Удаляет объект очереди из памяти.
	/// </summary>
	~QueueTwoStack();
};
