#pragma once

/// <summary>
/// Динамический массив типа <int>.
/// </summary>
struct DynamicArray
{
private:

    /// <summary>
    /// Минимальная вместимость массива.
    /// </summary>
    static constexpr int MinCapacity = 2;

    /// <summary>
    /// Минимальный фактор роста массива.
    /// </summary>
    static constexpr double MinGrowthFactor = 1.5;

    /// <summary>
    /// Вместимость массива по умолчанию.
    /// </summary>
    static constexpr int DefaultCapacity = 4;

    /// <summary>
    /// Фактор роста по умолчанию.
    /// </summary>
    static constexpr double DefaultGrowthFactor = 2;

    /// <summary>
    /// Размер массива.
    /// </summary>
    int _size;

    /// <summary>
    /// Вместимость массива.
    /// </summary>
    int _capacity;

    /// <summary>
    /// Фактор роста массива.
    /// </summary>
    double _growthFactor;

    /// <summary>
    /// Внутренний массив.
    /// </summary>
    int* _array;

    /// <summary>
    /// Увеличивает вместимость в growthFactor раз.
    /// </summary>
    void Grow();

    /// <summary>
    /// Уменьшает вместимость в growthFactor раз.
    /// </summary>
    void Decrease();

public:

    /// <summary>
    /// Возвращает размер коллекции.
    /// </summary>
    int GetSize() const;

    /// <summary>
    /// Возвращает вместимость массива.
    /// </summary>
    int GetCapacity() const;

    /// <summary>
    /// Возвращает фактор роста массива - число, на которое умножается вместимость при переполнении.
    /// </summary>
    double GetGrowthFactor() const;

    /// <summary>
    /// Возвращает внутренний массив.
    /// </summary>
    const int* GetArray() const;

    /// <summary>
    /// Возвращает значение элемента под указанным индексом.
    /// </summary>
    int GetElement(int index) const;

    /// <summary>
    /// Возвращает первый индекс элемента с указанным значением.
    /// </summary>
    int LinearSearch(int value) const;

    /// <summary>
    /// Возвращает индекс элемента с указанным значением в отсортированном массиве.
    /// ВАЖНО: Используется только для отсортированного массива.
    /// </summary>
    int BinarySearch(int value) const;

    /// <summary>
    /// Добавляет элемент на указанный индекс.
    /// </summary>
    void Add(int value, int index);

    /// <summary>
    /// Добавляет элемент в конец.
    /// </summary>
    void Add(int value);

    /// <summary>
    /// Удаляет элемент по указанному индексу.
    /// </summary>
    void RemoveAt(int index);

    /// <summary>
    /// Удаляет элемент с указанным значением.
    /// </summary>
    void Remove(int value);

    /// <summary>
    /// Сортирует динамический массив.
    /// </summary>
    void Sort();

    /// <summary>
    /// Создает объект динамического массива c указанной вместимостью и фактором роста на основе данного массива.
    /// </summary>
    DynamicArray(int* array, int size, int capacity, double growthFactor);

    /// <summary>
    /// Создает объект динамического массива на основе указанного.
    /// </summary>
    DynamicArray(int* array, int size);

    /// <summary>
    /// Создает объект динамического массива с указанной вместимостью и нулевым размером.
    /// </summary>
    /// <param name="capacity"></param>
    DynamicArray(int capacity);

    /// <summary>
    /// Создает объект пустого динамического массива.
    /// </summary>
    DynamicArray();

    /// <summary>
    /// Создает новый динамический массив на основе указанного.
    /// </summary>
    DynamicArray(const DynamicArray& other);

    /// <summary>
    /// Удаляет объект динамического массива и все его данные.
    /// </summary>
    ~DynamicArray();

    /// <summary>
    /// Присваивает указанный массив существующему объекту.
    /// </summary>
    DynamicArray& operator=(const DynamicArray& other);
};
