#pragma once

/// <summary>
/// Структура, представляющая кольцевой буфер.
/// </summary>
struct RingBuffer
{
private:
    /// <summary>
    /// Массив кольцевого буфера.
    /// </summary>
    int* _array;

    /// <summary>
    /// Индекс конца кольцевого буфера.
    ///</summary>
    int _tailIndex = -1;

    /// <summary>
    /// Индекс начала кольцевого буфера.
    /// </summary>
    int _headIndex = -1;

    /// <summary>
    /// Вместимость кольцевого буфера.
    /// </summary>
    int _capacity;

    /// <summary>
    /// Размер кольцевого буфера (количество элементов).
    /// </summary>
    int _size = 0;
public:
    /// <summary>
    /// Добавляет данные в кольцевой буфер.
    /// </summary>
    void AddElement(int data);

    /// <summary>
    /// Достает первый элемент из кольцевого буфера, после чего удаляет этот элемент из буфера.
    /// </summary>
    int GetElement();

    /// <summary>
    /// Увеличивает размер массива кольцевого буфера.
    /// </summary>
    void Resize();

    /// <summary>
    /// Очищает кольцевой буфер (сбрасывает индексы и размер).
    /// </summary>
    void ClearRingBuf();

    /// <summary>
    /// Возвращает массив кольцевого буфера, где Первый элемент находится под индексом _headIndex,
    /// а последний под индексом _tailIndex.
    /// </summary>
    int* GetArray();

    /// <summary>
    /// Возвращает количество элементов, которые можно добавить в кольцевой буфер.
    /// </summary>
    int GetFreeSpace();

    /// <summary>
    /// Возвращает количество элементов в кольцевом буфере.
    /// </summary>
    int GetSize();

    /// <summary>
    /// Создает структуру кольцевой буфер.
    /// </summary>
    RingBuffer();

    /// <summary>
    /// Освобождает память, выделенную для массива буфера.
    /// </summary>
    ~RingBuffer();
};
