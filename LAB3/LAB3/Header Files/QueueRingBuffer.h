#pragma once

#include <RingBuffer.h>

/// <summary>
/// Структура очереди, реализованная на кольцевом буфере.
/// </summary>
struct QueueRingBuffer
{
private:
	/// <summary>
	/// Кольцевой буфер.
	/// </summary>
	RingBuffer* _buffer = new RingBuffer();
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
	void Swap(QueueRingBuffer& other);

	/// <summary>
	/// Создает объект очереди на кольцевом буфере.
	/// </summary>
	QueueRingBuffer();

	/// <summary>
	/// Создает объект очереди на кольцевом буфере с укзанной вместимостью
	/// </summary>
	QueueRingBuffer(int capacity);

	/// <summary>
	/// Создает объект очереди на двух стеках, копируя элементы из другого объекта.
	/// </summary>
	QueueRingBuffer(const QueueRingBuffer& other);

	/// <summary>
	/// Удаляет объект очереди из памяти.
	/// </summary>
	~QueueRingBuffer();

	/// <summary>
	/// Очищает данную очередь и копирует все значения из другой.
	/// </summary>
	QueueRingBuffer& operator=(const QueueRingBuffer& other);
};
