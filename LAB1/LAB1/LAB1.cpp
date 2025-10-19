#include <iostream>
#include <string>
#include "DynamicArray.h"
#include "Print.h"
#include "LAB1.h"

using namespace std;

void main()
{
	setlocale(LC_ALL, "Rus");
	DynamicArray* nums = new DynamicArray();

	Print(*nums);
	Help();

	int command;
	while (true)
	{
		cout << "Введите номер действия: ";
		command = EnterInt();
		try
		{
			switch (command)
			{
				case 1:
					AddElement(nums);
					break;
				case 2:
					AddTo(nums);
					break;
				case 3:
					RemoveByIndex(nums);
					break;
				case 4:
					RemoveByValue(nums);
					break;
				case 5:
					Sort(nums);
					break;
				case 6:
					LinearSearch(nums);
					break;
				case 7:
					BinarySearch(nums);
					break;
				case 0:
					Help();
					break;
				default:
					UnknownCommand();
					break;
			}
		}
		catch (const char* e)
		{
			cout << e << endl;
		}
		catch (string e)
		{
			cout << e << endl;
		}

		Print(*nums);
		cout << endl;
	}

	delete nums;
}

void AddElement(DynamicArray* nums)
{
	cout << "Введите элемент для добавления: ";
	int x = EnterInt();
	nums->Add(x);
}

void AddTo(DynamicArray* nums)
{
	cout << "Введите элемент для добавления: ";
	int x = EnterInt();

	cout << "Ввведите индекс, на который нужно добавить элемент: ";
	int i = EnterInt();

	nums->Add(x, i);
}

void RemoveByIndex(DynamicArray* nums)
{
	cout << "Введите индекс: ";
	int index = EnterInt();
	nums->RemoveAt(index);
}

void RemoveByValue(DynamicArray* nums)
{
	cout << "Введите значение: ";
	int value = EnterInt();
	nums->Remove(value);
}

void Sort(DynamicArray* nums)
{
	nums->Sort();
	cout << "Массив отсортирован" << endl;
}

void LinearSearch(DynamicArray* nums)
{
	cout << "Введите элемент для поиска: ";
	int x = EnterInt();
	int index = nums->LinearSearch(x);
	if (index == -1)
	{
		cout << "Числа " << x << " в массиве нет" << endl;
	}
	else
	{
		cout << "Индекс числа " << x << " = " <<
			index << endl;
	}
}

void BinarySearch(DynamicArray* nums)
{
	cout << "Двоичный поиск подходит только для отсортированного массива. " <<
		"Вы уверены? Введите \"1\": ";
	string input;
	cin >> input;
	if (input != "1")
	{
		throw "";
	}

	cout << "Введите элемент для поиска: ";
	int x = EnterInt();
	int index = nums->LinearSearch(x);
	if (index == -1)
	{
		cout << "Числа " << x << " в массиве нет" << endl;
	}
	else
	{
		cout << "Индекс числа " << x << " = " << index << endl;
	}
}

void Help()
{
	string commands = R"(Действия:
1. Добавить элемент
2. Вставить по индексу
3. Удалить по индексу
4. Удалить по значению
5. Отсортировать массив (слиянием)
6. Линейный поиск
7. Двоичный поиск
)";

	cout << commands << endl;
}

void UnknownCommand()
{
	cout << "Неизвестная команда. Для вывода доступных команд введите <0>" << endl;
}

int EnterInt()
{
	int x;
	while (true)
	{
		try
		{
			string input;
			cin >> input;
			x = stoi(input);
			return x;
		}
		catch (exception e)
		{
			cout << "Введите корректное число: ";
		}
	}
}
