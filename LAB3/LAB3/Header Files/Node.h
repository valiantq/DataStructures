#pragma once

/// <summary>
/// Узел с данными и одной связью для различных структур данных.
/// </summary>
struct Node
{
private:
	/// <summary>
	/// Данные.
	/// </summary>
	int _data;

	/// <summary>
	/// Следующий узел.
	/// </summary>
	Node* _next;
public:
	/// <summary>
	/// Возвращает следующий узел.
	/// </summary>
	Node* GetNext() const;

	/// <summary>
	/// Задает следующий узел.
	/// </summary>
	void SetNext(Node* node);

	/// <summary>
	/// Возвращает данные узла.
	/// </summary>
	int GetData() const;

	/// <summary>
	/// Задает данные узла.
	/// </summary>
	void SetData(int data);

	/// <summary>
	/// Создает узел с указанными данными.
	/// </summary>
	Node(int data);

	/// <summary>
	/// Удаляет узел из памяти.
	/// </summary>
	~Node();
};
