#pragma once

#include "KeyValuePair.h"
#include <string>

//! \brief Хеш-таблица с открытой адресацией и двойным хешированием.
struct HashTable
{
private:
	//! \brief Маркер для удаленных объектов.
	static KeyValuePair _deleted;

	//! \brief Начальное значение ёмкости по умолчанию.
	static const int DefaultCapacity = 11;

	//! \brief Массив указателей на пары ключ-значение.
	KeyValuePair** _buckets;

	//! \brief Вместимость хеш-таблицы.
	//! Всегда является простым числом.
	int _capacity;

	//! \brief Текущее количество пар "ключ-значение", хранящихся в таблице.
	int _size;

public:
	//! \brief Возвращает маркер удаленного элемента.
	static KeyValuePair* GetDeletedMarker();

	//! \brief Инициализирует таблицу с вместимостью по умолчанию.
	HashTable();

	//! \brief Инициализирует таблицу с указанной вместимостью. 
	HashTable(int initialCapacity);

	//! \brief Освобождает память, занимаемую данной хэш-таблицей
	~HashTable();

	//! \brief Возвращает текущее количество элементов в таблице.
	int GetSize() const;

	//! \brief Возвращает вместимость таблицы.
	int GetCapacity() const;

	//! \brief Возвращает копию массива указателей на пары ключ-значение.
	KeyValuePair** GetBucketsCopy() const;

	//! \brief Возвращает значение по ключу.
	//! Если ключ не найден, выбрасывает std::out_of_range.
	int GetValue(const std::string& key) const;

	//! \brief Возвращает true и записывает найденное значение в outValue,
	//! если ключ найден, иначе возвращает false.
	bool TryGetValue(const std::string& key, int& outValue) const;

	//! \brief Вставляет пару "ключ-значение" в хеш-таблицу.
	//! Если пара с данным ключом уже существует, обновляет значение.
	void Insert(const std::string& key, int value);

	//! \brief Удаляет пару "ключ-значение" по ключу из хеш-таблицы.
	void Remove(const std::string& key);

	//! \brief Увеличивает вместимость таблицы (ресайз) до указанной вместимости.
	void Resize(int capacity);

private:
	//! \brief Вычисляет индекс [0; capacity) для заданного ключа c помощью хэш-функции.
	unsigned int GetIndex(const std::string& key, int capacity) const;

	//! \brief Вычисляет шаг последовательности проб для указанного ключа.
	unsigned int GetStep(const std::string& key) const;

	//! \brief Используемая хэш-функция.
	//! Возвращает хэш заданного ключа в промежутке возможных значений int.
	int GetHash(const std::string& key) const;

	//! \brief Возвращает ближайшее простое число, большее n
	static int NextPrime(int n);

	//! \brief Возвращает true, если число простое, иначе false.
	static bool IsPrime(int n);
};
