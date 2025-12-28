#pragma once

#include <string>

//! \brief Структура пары "ключ-значение".
struct KeyValuePair
{
private:
	//! \brief Ключ.
	std::string _key;

	//! \brief Значение.
	int _value;

public:
	//! \brief Создает пару "ключ-значение".
	//! \param key Ключ.
	//! \param value Значение.
	KeyValuePair(std::string key, int value);

	//! \brief Возвращает ключ.
	//! \return Ключ.
	std::string GetKey() const;

	//! \brief Возвращает значение.
	//! \return Значение.
	int GetValue() const;

	//! \brief Устанавливает значение.
	//! \param value Значение.
	void SetValue(int value);
};
