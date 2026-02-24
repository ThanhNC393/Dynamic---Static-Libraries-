#include <iostream>
#include "arraylib.h"

// Sắp xếp mảng bằng bubble sort,
void sort_array(int arr[], size_t size, int ascending)
{

    if (ascending != 1)
    {
        ascending = -1;
    }
    for (size_t i = size - 1; i > 0; i--)
    {
        size_t max_index = i;
        for (size_t j = 0; j < i; j++)
        {
            if ((arr[j] - arr[max_index]) * ascending > 0)
            {
                max_index = j;
            }
        }
        int tmp = arr[i];
        arr[i] = arr[max_index];
        arr[max_index] = tmp;
    }
}

// Tìm kiếm vị trí đầu tiên một phần tử xuất hiện, không tìm thấy trả về -1
int find_element(int arr[], size_t size, int element)
{
    for (size_t i = 0; i < size; i++)
    {
        if (arr[i] == element)
        {
            return i;
        }
    }
    return -1;
}

// Tính trả trị trung bình của các phần tử trong mảng
float average(int arr[], size_t size)
{
    long long sum = 0;
    for (size_t i = 0; i < size; i++)
    {
        sum += arr[i];
    }
    return sum / size;
}

// Tìm phần tử có giá trị lớn nhất trong mảng
int max_element(int arr[], size_t size)
{
    int max = arr[0];
    for (size_t i = 0; i < size; i++)
    {
        if (arr[i] > max)
            max = arr[i];
    }
    return max;
}

// Tìm phần tử có giá trị nhỏ nhất trong mảng
int min_element(int arr[], size_t size)
{
    int min = arr[0];
    for (size_t i = 0; i < size; i++)
    {
        if (arr[i] < min)
            min = arr[i];
    }
    return min;
}

// Lọc các giá trị chẵn đưa vào một mảng mới
void filter_even(int arr[], size_t size, int *&result, size_t *&result_size)
{
    result = new int[size];
    int index = 0;
    for (size_t i = 0; i < size; i++)
    {
        if (arr[i] % 2 == 0)
        {
            result[index] = arr[i];
            index += 1;
        }
    }
    result_size = new size_t(index - 1);
};