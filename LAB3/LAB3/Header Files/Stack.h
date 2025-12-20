#pragma once

#include <Node.h>

/// <summary>
/// Коллекция узлов, реализующая структуру данных "стек".
/// </summary>
struct Stack
{
private:
	/// <summary>
	/// Верхний элемент стека.
	/// </summary>
	Node* _top;
public:
	/// <summary>
	/// Возвращает true, если стек пуст, иначе false.
	/// </summary>
	bool IsEmpty() const;

	/// <summary>
	/// Возвращает верхний элемент стека без извлечения.
	/// </summary>
	int Peek() const;

	/// <summary>
	/// Добавляет элемент с указанным значением в стек.
	/// </summary>
	void Push(int data);

	/// <summary>
	/// Удаляет верхний элемент из стека и возвращает его.
	/// </summary>
	int Pop();

	/// <summary>
	/// Удаляет все элементы из стека.
	/// </summary>
	void Clear();

	/// <summary>
	/// Меняет содержимое текущего стека с другим стеком.
	/// </summary>
	void Swap(Stack& other);

	/// <summary>
	/// Создает стек.
	/// </summary>
	Stack();

	/// <summary>
	/// Создает новый стек копируя все значения узлов из другого стека.
	/// </summary>
	Stack(const Stack& other);

	/// <summary>
	/// Очищает текущий стек и копирует все значения узлов из другого стека.
	/// </summary>
	Stack& operator=(const Stack& other);

	/// <summary>
	/// Удаляет стек из памяти.
	/// </summary>
	~Stack();
};
