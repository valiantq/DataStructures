#include <iostream>
#include "Person.h"
#include "Product.h"

using namespace std;

//! \brief Количество людей в массиве.
const int PeopleCount = 5;

//! \brief Создает массив людей.
//! \return Массив указателей на объекты структуры человека \see People.
Person** CreatePeopleArray()
{
    Person** people = new Person * [PeopleCount];

    people[0] = new Person();
    people[0]->FirstName = "Casey";
    people[0]->LastName = "Aguilar";
    people[0]->Age = 30;
    
    people[1] = new Person();
    people[1]->FirstName = "Brock";
    people[1]->LastName = "Curtis";
    people[1]->Age = 19;
    
    people[2] = new Person();
    people[2]->FirstName = "Blake";
    people[2]->LastName = "Diaz";
    people[2]->Age = 21;
    
    people[3] = new Person();
    people[3]->FirstName = "Cristian";
    people[3]->LastName = "Evans";
    people[3]->Age = 55;
    
    people[4] = new Person();
    people[4]->FirstName = "Les";
    people[4]->LastName = "Foss";
    people[4]->Age = 4;
    
    return people;
}

void ClearPeople(Person** people, size_t count)
{
    for (int i = 0; i < count; i++)
    {
        ClearPerson(people[i]);
    }
    delete[] people;
}

int IndexOf(
    Person** people,
    size_t count,
    string lastName)
{
    for (int i = 0; i < count; i++)
    {
        if (people[i]->LastName == lastName)
        {
            return i;
        }
    }
    return -1;
}

void Task1_FindPersonByLastName()
{
    Person** people = CreatePeopleArray();
    for (int i = 0; i < PeopleCount; i++)
    {
        WritePerson(*people[i]);
    }

    cout << "Enter searching last name: ";
    string lastName;
    cin >> lastName;

    int index = IndexOf(people, PeopleCount, lastName);

    if (index == -1)
    {
        cout << "Could not find a person by last name: " 
            << lastName << endl;
    }
    else 
    {
        cout << "A person's last name "
        << lastName
        << " was found. Its index in the array is "
        << index
        << endl;
    }

    ClearPeople(people, PeopleCount);
}

void main()
{
    Task1_FindPersonByLastName();
}
