#include <iostream>
#include "arraylib.h"

template <size_t N>
void test(int (*arr)[N])
{
    std::cout << "Mang truoc khi duoc sap xep: ";
    for (size_t i = 0; i < N; i++)
    {
        std::cout << (*arr)[i] << ' ';
    }
    std::cout << std::endl
              << "Mang sau khi duoc sap xep: ";
    sort_array(*arr, N, 1);
    for (size_t i = 0; i < N; i++)
    {
        std::cout << (*arr)[i] << ' ';
    }

    std::cout << std::endl
              << "Tim vi tri cua phan tu co gia tri 6: ";
    std ::cout << find_element(*arr, N, 6);

    std::cout << std::endl
              << "Tinh gia tri trung binh cac phan tu trong mang: ";
    std::cout << average(*arr, N);

    std::cout << std::endl
              << "Gia tri lon nhat trong mang la: ";
    std::cout << max_element(*arr, N);

    std::cout << std::endl
              << "Gia tri nho nhat trong mang la: ";
    std::cout << min_element(*arr, N);

    std::cout << std::endl
              << "Cac so chan trong mang la: ";
    int *result = nullptr;
    size_t *result_size = nullptr;
    filter_even(*arr, N, result, result_size);
    // std::cout << *result_size << std::endl;
    for (size_t i = 0; i < *result_size; i++)
    {
        std::cout << result[i] << ' ';
    }
    std::cout << std::endl;
};

int main()
{
    int arr[] = {0, 2, 1, 4, 5, 6, 8};
    test<7>(&arr);
}