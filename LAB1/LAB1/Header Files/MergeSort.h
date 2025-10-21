#pragma once

/// <summary>
/// Сортирует массив на срезе [left..right + 1] методом слияния.
/// </summary>
void MergeSort(int* array, int left, int right);

/// <summary>
/// Сливает части массива в один.
/// </summary>
void Merge(int* array, int left,
    int mid, int right);