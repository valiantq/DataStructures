#include <random>

using namespace std;

void Sort(double* array, size_t size)
{
    for (int i = size - 1; i > 0; i--)
    {
        for (int j = 0; j < i; j++)
        {
            if (array[j] > array[i])
            {
                double temp = array[i];
                array[i] = array[j];
                array[j] = temp;
            }
        }
    }
}

int IndexOf(int* array, size_t size, int value)
{
    for (int i = 0; i < size; i++)
    {
        if (array[i] == value)
        {
            return i;
        }
    }
    return -1;
}

int CountLowercaseLetters(char* array, size_t size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        if ('a' <= array[i] && array[i] <= 'z')
        {
            count++;
        }
    }
    return count;
}

int* MakeRandomArray(size_t size)
{
    random_device rd;
    mt19937 gen { rd() };

    uniform_int_distribution<> dis(1, 100);

    int* nums = new int[size];
    for (int i = 0; i < size; i++)
    {
        nums[i] = dis(gen);
    }

    return nums;
}
