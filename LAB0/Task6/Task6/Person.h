#pragma once

#include <string>

struct Person
{
	//! Имя человека.
	std::string FirstName;

	//! Фамилия человека.
	std::string LastName;

	//! Возраст человека.
	unsigned Age;
};

void WritePerson(const Person& person);

void ClearPerson(Person* person);

