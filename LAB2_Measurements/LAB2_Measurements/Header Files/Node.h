#pragma once

/// <summary>
/// Структура узла двусвязного списка.
/// </summary>
struct Node
{
private:
	/// <summary>
	/// Значение узла.
	/// </summary>
	int _data;

	/// <summary>
	/// Следующий узел.
	/// </summary>
	Node* _next;
	
	/// <summary>
	/// Предыдущий узел.
	/// </summary>
	Node* _previous;
public:
	/// <summary>
	/// Возвращает значение узла.
	/// </summary>
	int GetData() const;
	
	/// <summary>
	/// Задает значение узла
	/// </summary>
	void SetData(int data);

	/// <summary>
	/// Возвращает указатель на следующий узел.
	/// </summary>
	Node* GetNext() const;

	/// <summary>
	/// Задает указатель следующий узел.
	/// </summary>
	void SetNext(Node* node);

	/// <summary>
	/// Возвращает указатель на предыдущий узел.
	/// </summary>
	Node* GetPrevious() const; 

	/// <summary>
	/// Задает указатель на предыдущий узел.
	/// </summary>
	void SetPrevious(Node* node);

	/// <summary>
	/// Создает экзепляр узла двусвязного списка с указанным значением
	/// и ссылками на соседние элементы.
	/// </summary>
	Node(int data = 0, Node* previous = nullptr, Node* next = nullptr);
};