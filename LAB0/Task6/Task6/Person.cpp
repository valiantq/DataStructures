#include <iostream>
#include <string>

using namespace std;

/**
  *	В данной структуре хранится информация о имени, фамилии и возрасте человека.
  */
//! \brief Структура, описывающая человека.
struct Person
{
	//! Имя человека.
	string FirstName;

	//! Фамилия человека.
	string LastName;

	//! Возраст человека.
	unsigned Age;
};

//! \brief Выводит в консоль данные о человеке.
/*
	\param person – данные о человеке.
*/
void WritePerson(const Person& person)
{
	cout << "First Name: " + person.FirstName
		+ "; Last Name: " + person.LastName
		+ "; Age: " + to_string(person.Age)
		<< endl;
}

//! \brief Очищает из памяти объект человека \see Person.
//! \param person – объект человека \see Person.
void ClearPerson(Person* person)
{
	delete person;
}


