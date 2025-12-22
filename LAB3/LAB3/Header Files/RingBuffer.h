#pragma once

/// <summary>
/// Структура кольцевой буфер.
/// </summary>
struct RingBuffer
{
private:
    /// <summary>
    /// Массив кольцевого буфера.
    /// </summary>
    int* _array;

    /// <summary>
    /// Индекс для чтения следующего элемента.
    /// </summary>
    int _tail = 0;

    /// <summary>
    /// Индекс для записи следующего элемента.
    /// </summary>
    int _head = 0;

	/// <summary>
	/// Отражает, заполнен ли буфер полностью.
	/// </summary>
	bool _isFull = false;

    /// <summary>
    /// Вместимость кольцевого буфера.
    /// </summary>
    int _capacity;
public:
    /// <summary>
	/// Возвращает true, если кольцевой буфер заполнен, иначе false.
    /// </summary>
    bool IsFull() const;

    /// <summary>
    /// Возвращает количество элементов в кольцевом буфере.
    /// </summary>
    int GetSize() const;

    /// <summary>
    /// Возвращает значение свободного места в кольцевом буфере.
    /// </summary>
    int GetFreeSpace() const;

    /// <summary>
    /// Возвращает копию массива кольцевого буфера,
    /// где первый элемент находится под индексом _headIndex,
    /// а последний под индексом _tailIndex.
    /// </summary>
    int* GetArray() const;

    /// <summary>
    /// Добавляет элемент в кольцевой буфер. Если буфер заполнен - то перезаписывает самый старый элемент.
    /// </summary>
    void Put(int data);

    /// <summary>
    /// Достает самый старый элемент из кольцевого буфера. После чего удаляет этот
    /// элемент из буфера.
    /// </summary>
    int Get();

    /// <summary>
    /// Увеличивает размер массива кольцевого буфера в 2 раза.
    /// </summary>
    void Resize();

    /// <summary>
	/// Очищает кольцевой буфер.
    /// </summary>
    void Clear();

    /// <summary>
    /// Создает структуру кольцевой буфер.
    /// </summary>
    RingBuffer();

    /// <summary>
	/// Создает структуру кольцевой буфер с указанной вместимостью.
    /// </summary>
    RingBuffer(int capacity);

    /// <summary>
    /// Создает новый кольцевой буфер копируя все элементы из другого буфера.
    /// </summary>
    RingBuffer(const RingBuffer& other);

    /// <summary>
    /// Очищает текущий кольцевой буфер и копирует все значения узлов из другого.
    /// </summary>
    RingBuffer& operator=(const RingBuffer& other);

    /// <summary>
    /// Освобождает память.
    /// </summary>
    ~RingBuffer();
};
