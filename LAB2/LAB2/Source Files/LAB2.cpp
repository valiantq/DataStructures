#include <iostream>
#include <string>
#include "List.h"
#include "PrintElements.h"
#include "LAB2.h"

using namespace std;

void main()
{
	setlocale(LC_ALL, "Rus");
	List* nums = new List();

	PrintElements(*nums);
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
				PushBack(nums);
				break;
			case 2:
				PushFront(nums);
				break;
			case 3:
				PushBefore(nums);
				break;
			case 4:
				PushAfter(nums);
				break;
			case 5:
				RemoveByIndex(nums);
				break;
			case 6:
				RemoveByValue(nums);
				break;
			case 7:
				Sort(nums);
				break;
			case 8:
				Find(nums);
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

		PrintElements(*nums);
		cout << endl;
	}

	delete nums;
}

void PushBack(List* nums)
{
	cout << "Введите элемент для добавления: ";
	int x = EnterInt();
	nums->PushBack(x);
}

void PushFront(List* nums)
{
	cout << "Введите элемент для добавления: ";
	int x = EnterInt();
	nums->PushFront(x);
}

void PushBefore(List* nums)
{
	cout << "Введите элемент для добавления: ";
	int x = EnterInt();
	cout << "Введите элемент, перед которым нужно добавить: ";
	int y = EnterInt();

	nums->Insert(x, nums->IndexOf(y));
}

void PushAfter(List* nums)
{
	cout << "Введите элемент для добавления: ";
	int x = EnterInt();
	cout << "Введите элемент, после которого нужно добавить: ";
	int y = EnterInt();
	
	nums->Insert(x, nums->IndexOf(y) + 1);
}

void RemoveByIndex(List* nums)
{
	cout << "Введите индекс: ";
	int index = EnterInt();
	nums->RemoveAt(index);
}

void RemoveByValue(List* nums)
{
	cout << "Введите значение: ";
	int value = EnterInt();
	nums->Remove(value);
}

void Sort(List* nums)
{
	nums->Sort();
	cout << "Список отсортирован" << endl;
}

void Find(List* nums)
{
	cout << "Введите элемент для поиска: ";
	int x = EnterInt();
	int index = nums->IndexOf(x);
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

void Help()
{
	string commands = R"(Действия:
1. Добавить в конец
2. Добавить в начало
3. Добавить после элемента
4. Добавить перед элементом
5. Удалить по индексу
6. Удалить по значению
7. Отсортировать список
8. Найти индекс элемента.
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