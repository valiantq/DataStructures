#include <string>
#include <iostream>
#include <functional>
#include "List.h"
#include "DynamicArray.h"
#include "Measurements.h"
#include "Writer.h"

void LogMeasurement(
	std::string structure,
	std::string operation,
	int structureSize,
	double duration,
	Writer* writer)
{
	writer->WriteLine(structure + "," + operation + "," + std::to_string(structureSize) + "," + std::to_string(duration));
}

int main()
{
	Writer* writer = new Writer("Result\\measurement.csv", true);
	writer->WriteLine("Structure,Operation,Size,Duration");

	std::function<void(List* l)> listMethods[] =
	{
		[](List* l) { l->PushFront(0); },
		[](List* l) { l->Insert(0, l->GetSize() / 2); },
		[](List* l) { l->PushBack(0); },
		[](List* l) { l->RemoveAt(0); },
		[](List* l) { l->RemoveAt(l->GetSize() / 2); },
		[](List* l) { l->RemoveAt(l->GetSize() - 1); },
	};

	std::function<void(DynamicArray* l)> arrayMethods[] =
	{
		[](DynamicArray* l) { l->Add(0); },
		[](DynamicArray* l) { l->Add(0, l->GetSize() / 2); },
		[](DynamicArray* l) { l->Add(0, l->GetSize() - 1); },
		[](DynamicArray* l) { l->RemoveAt(0); },
		[](DynamicArray* l) { l->RemoveAt(l->GetSize() / 2); },
		[](DynamicArray* l) { l->RemoveAt(l->GetSize() - 1); },
	};

	std::string methodNames[] =
	{
		"AddStart",
		"AddMid",
		"AddEnd",
		"RemoveStart",
		"RemoveMid",
		"RemoveEnd"
	};

	// List

	std::cout << "Starting measurements for List..." << std::endl;

	for (int i = 0; i < 6; i++)
	{
		for (int size = 100; size < 10000; size += 100)
		{
			double duration = GetListMethodDuration(size, listMethods[i]);
			LogMeasurement("List", methodNames[i], size, duration, writer);
		}
		std::cout << "Completed measurements for " << methodNames[i] << std::endl;
	}

	std::cout << "Measurements completed." << std::endl;

	// DynamicArray

	std::cout << "Starting measurements for Dynamic Array..." << std::endl;

	for (int i = 0; i < 6; i++)
	{
		for (int size = 100; size < 10000; size += 100)
		{
			double duration = GetDynamicArrayMethodDuration(size, arrayMethods[i]);
			LogMeasurement("DynamicArray", methodNames[i], size, duration, writer);
		}
		std::cout << "Completed measurements for " << methodNames[i] << std::endl;
	}

	std::cout << "Measurements completed." << std::endl;
}
