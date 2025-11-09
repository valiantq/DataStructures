#include <iostream>
#include "List.h"
#include "PrintElements.h"
#include "LAB2.h"

using namespace std;

void main()
{
	int* nums = new int[10] { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	List* list = new List(nums, 10);
	delete[] nums;

	PrintElements(*list);
	delete list;
}