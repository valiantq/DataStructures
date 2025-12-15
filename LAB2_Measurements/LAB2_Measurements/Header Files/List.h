#pragma once

#include "Node.h"

/// <summary>
/// Двусвязный список типа int.
/// </summary>
struct List
{
private:
	/// <summary>
	/// Указатель на первый узел.
	/// </summary>
	Node* _head;

	/// <summary>
	/// Указатель на последний узел.
	/// </summary>
	Node* _tail;

	/// <summary>
	/// Количество элементов коллекции.
	/// </summary>
	int _size;

	/// <summary>
	/// Добавляет первый элемент списка. Если в списке уже есть элемент(ы) кидает исключение.
	/// </summary>
	void AddFirstElement(int value);

	/// <summary>
	/// Удаляет узел списка.
	/// </summary>
	void Remove(Node* node);

public:
	/// <summary>
	/// Указатель на первый элемент списка.
	/// </summary>
	Node* GetHead() const;

	/// <summary>
	/// Указатель на последний элемент списка.
	/// </summary>
	Node* GetTail() const;

	/// <summary>
	/// Возвращает размер списка.
	/// </summary>
	int GetSize() const;

	/// <summary>
	/// Возвращает узел по индексу.
	/// </summary>
	Node* GetNodeAt(int index) const;

	/// <summary>
	/// Возвращает указатель на узел c указанном значением
	/// или nullptr, если такого значения в списке нет.
	/// </summary>
	Node* GetNodeWithValue(int value) const;

	/// <summary>
	/// Возвращает индекс элемента с указанным значением.
	/// Если элемент не найден, возвращает -1.
	/// </summary>
	int IndexOf(int value) const;

	/// <summary>
	/// Добавляет узел на указанный индекс.
	/// </summary>
	void Insert(int value, int index);

	/// <summary>
	/// Добавляет узел в начало списка.
	/// </summary>
	void PushFront(int value);

	/// <summary>
	/// Добавляет узел в конец списка.
	/// </summary>
	void PushBack(int value);

	/// <summary>
	/// Удаляет узел по указанному индексу.
	/// </summary>
	void RemoveAt(int index);

	/// <summary>
	/// Удаляет узел по указанному значению.
	/// </summary>
	void Remove(int value);

	/// <summary>
	/// Сортирует список.
	/// </summary>
	void Sort();

	/// <summary>
	/// Удаляет все элементы списка.
	/// </summary>
	void Clear();

	/// <summary>
	/// Создает экземпляр списка.
	/// </summary>
	List();

	/// <summary>
	/// Создает экземпляр списка на основе массива.
	/// </summary>
	List(int* array, int size);

	/// <summary>
	/// Создает экземпляр списка указанного размера, инициализированный нулями.
	/// </summary>
	List(int size);

	/// <summary>
	/// Очищает ресурсы списка.
	/// </summary>
	~List();
};
