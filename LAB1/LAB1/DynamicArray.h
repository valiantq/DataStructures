#pragma once

/// <summary>
/// Минимальная вместимость массива.
/// </summary>
const int MIN_CAPACITY = 2;

/// <summary>
/// Минимальный фактор роста массива.
/// </summary>
const double MIN_GROWTH_FACTOR = 1.5;

/// <summary>
/// Вместимость массива по умолчанию.
/// </summary>
const int DEFAULT_CAPACITY = 4;

/// <summary>
/// Фактор роста по умолчанию.
/// </summary>
const double DEFAULT_GROWTH_FACTOR = 2;

/// <summary>
/// Динамичесикй массив типа <int>.
/// </summary>
struct DynamicArray
{
private:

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

public:

    /// <summary>
    /// Возвращает размер коллекции.
    /// </summary>
    int GetSize();

    /// <summary>
    /// Возвращает вместимость массива.
    /// </summary>
    int GetCapacity();

    /// <summary>
    /// Вовзращает фактор роста массива - число, на которое умножается вместимость при переполнении.
    /// </summary>
    double GetGrowthFactor();

    /// <summary>
    /// Возвращает внутренний массив.
    /// </summary>
    int* GetArray();

    /// <summary>
    /// Добавляет элемент на указанный индекс.
    /// </summary>
    void AddElement(int value, int index);

    /// <summary>
    /// Добавляет элемент в конец.
    /// </summary>
    void AddElement(int value);

    /// <summary>
    /// Удаляет элемент по указанному индексу.
    /// </summary>
    void RemoveByIndex(int index);

    /// <summary>
    /// Удаляет элемент с указанным значением.
    /// </summary>
    void RemoveByValue(int value);

    /// <summary>
    /// Возвращает значение элемента под указанным индексом.
    /// </summary>
    int GetElement(int index);

    /// <summary>
    /// Сортирует динамический массив.
    /// </summary>
    void SortArray();

    /// <summary>
    /// Возвращает первый индекс элемента с указанным значением.
    /// </summary>
    int LinearSearch(int value);

    /// <summary>
    /// Возвращает первый индекс элемента с указанным значением.
    /// </summary>
    int BinarySearch(int value);

    //! \breif Создает объект динамического массива на основе заданного c указанной вместимостью и growth factor.
    //! \param array Массив для копирования.
    //! \param size Размер указанного массива.
    //! \param capacity Начальная вместимость.
    //! \param growthFactor Фактор роста.
    
    /// <summary>
    /// Создает объект динамического массива c указанной вместимостью и фактором роста на основе данного массива.
    /// </summary>
    DynamicArray(int* array, int size, int capacity, double growthFactor);

    /// <summary>
    /// Создает объект динамического массива на основе указанного.
    /// </summary>
    DynamicArray(int* array, int size);

    /// <summary>
    /// Создает объект динамического массива с указанной вместимостью.
    /// </summary>
    /// <param name="capacity"></param>
    DynamicArray(int capacity);

    /// <summary>
    /// Создает объект пустого динамического массива.
    /// </summary>
    DynamicArray();
     
    /// <summary>
    /// Удаляет объект динамического массива и все его данные.
    /// </summary>
    ~DynamicArray();
};
