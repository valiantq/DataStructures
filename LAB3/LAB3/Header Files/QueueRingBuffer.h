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
	/// Очищает очередь.
	/// </summary>
	void ClearQueue();

	/// <summary>
	/// Добавляет элемент в очередь.
	/// </summary>
	void Push(int data);

	/// <summary>
	/// Достает элемент из очереди.
	/// </summary>
	int Pop();

	/// <summary>
	/// Создает структуру данных очереди на кольцевом буфере.
	/// </summary>
	QueueRingBuffer();

	/// <summary>
	/// Освобождает память.
	/// </summary>
	~QueueRingBuffer();
};
