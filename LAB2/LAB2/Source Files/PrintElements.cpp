#include <iostream>
#include "PrintElements.h"

using namespace std;

void PrintElements(const List& list)
{
	Node* current = list.GetHead();
	if (current == nullptr)
	{
		cout << "{ empty List }" << endl;
		return;
	}

	while (current != nullptr)
	{
		cout << current->GetData() << " ";
		current = current->GetNext();
	}
	cout << endl;
}