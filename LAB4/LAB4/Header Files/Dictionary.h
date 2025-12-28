#pragma once

#include "HashTable.h"
#include "KeyValuePair.h"
#include <string>

//! \brief Структура данных словарь.
struct Dictionary
{
private:
	//! \brief Хэш-таблица, хранящая пары ключ-значение.
	HashTable* _hashTable;
public:
	//! \brief Возвращает текущее количество пар "ключ-значение" в словаре.
	int GetSize() const;

	//! \brief Устанавливает значение по указанному ключу.
	//! Если ключ уже существует, обновляет значение.
	void SetValue(const std::string& key, int value);

	//! \brief Возвращает значение по ключу.
	int GetValue(const std::string& key) const;

	//! \brief Удаляет пару "ключ-значение".
	//! Если ключ не найден, выбрасывает std::out_of_range.
	void Remove(const std::string& key);

	//! \brief Возвращает true, если ключ есть в словаре, иначе false.
	bool HasKey(const std::string& key) const;

	//! \brief Очищает словарь.
	void Clear();

	//! \brief Возвращает все пары "ключ-значение" в словаре.
	KeyValuePair** GetAllPairs() const;

	//! \brief Создает экзмепляр словаря.
	Dictionary();

	//! \brief Удаляет экземпляр словаря из памяти.
	~Dictionary();
};
