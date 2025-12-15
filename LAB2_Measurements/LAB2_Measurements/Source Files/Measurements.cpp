#include <functional>
#include <chrono>
#include "List.h"
#include "DynamicArray.h"
#include "Measurements.h"


double GetOperationDuration(std::function<void()> operation)
{
	auto start = std::chrono::high_resolution_clock::now();

	operation();

	auto end = std::chrono::high_resolution_clock::now();
	auto duration = std::chrono::duration_cast<std::chrono::microseconds>(end - start);
	return static_cast<double>(duration.count());
}

double GetListMethodDuration(int listSize, std::function<void(List*)> method)
{
	const int warmupRuns = 10;
	const int runs = 50;
	
	for (int i = 0; i < warmupRuns; i++)
	{
		List* list = new List(listSize);
		method(list);
		delete list;
	}

	double duration = 0;
	for (int i = 0; i < runs; i++)
	{
		List* list = new List(listSize);
		duration += GetOperationDuration([&]() { method(list); });
		delete list;
	}
	return duration / runs;
}

double GetDynamicArrayMethodDuration(int arraySize, std::function<void(DynamicArray*)> method)
{
	const int warmupRuns = 10;
	const int runs = 50;

	for (int i = 0; i < warmupRuns; i++)
	{
		DynamicArray* array = new DynamicArray(arraySize);
		for (int i = 0; i < arraySize; i++)
		{
			array->Add(0);
		}

		method(array);
		delete array;
	}

	double duration = 0;
	for (int i = 0; i < runs; i++)
	{
		DynamicArray* array = new DynamicArray(arraySize);
		for (int i = 0; i < arraySize; i++)
		{
			array->Add(0);
		}

		duration += GetOperationDuration([&]() { method(array); });
		delete array;
	}
	return duration / runs;
}
