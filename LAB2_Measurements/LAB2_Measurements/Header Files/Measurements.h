#pragma once

#include <functional>
#include "List.h"
#include "DynamicArray.h"

/// <summary>
/// Возвращает время выполнения переданной функции в микросекундах после измерения одной итерации.
/// </summary>
double GetOperationDuration(std::function<void()> operation);

/// <summary>
/// Возвращает усредненное время выполнения указанного метода List в микросекундах.
/// </summary>
double GetListMethodDuration(int listSize, std::function<void(List*)> method);

/// <summary>
/// Возвращает усредненное время выполнения указанного метода DynamicArray в микросекундах.
/// </summary>
double GetDynamicArrayMethodDuration(int listSize, std::function<void(DynamicArray*)> method);
