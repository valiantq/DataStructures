#include <iostream>
#include "List.h"
#include "PrintElements.h"
#include "LAB2.h"

using namespace std;

void main()
{
	List* list = new List();

	for (int i = 0; i < 10; i++)
	{
		list->PushBack(i * 10);
	}
	PrintElements(*list);
	
	list->RemoveAt(0);

	PrintElements(*list);

	delete list;
}