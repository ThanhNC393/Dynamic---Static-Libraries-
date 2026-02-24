#include <iostream>
#include "math.h"
#include <cmath>

// Hàm cộng 2 số
int add(int a, int b)
{
    return a + b;
}

// Hàm trừ 2 số
int subtract(int a, int b)
{
    return a - b;
}

// Hàm nhân 2 số
int mutiply(int a, int b)
{
    return a * b;
}

// Hàm chia 2 số, kiểm tra điều kiện mẫu khác 0, không thỏa mãn trả về 0
float divide(int a, int b)
{
    if (b == 0)
    {
        std::cout << "Mau so b khong duoc bang 0, ket qua mac dinh tra ve ";
        return 0;
    }
    return (float)a / b;
}

// Hàm tính lũy thừa sử dụng pow của thư viện cmath
double power(double base, int exponent)
{
    return pow(base, exponent);
}

// Hàm tính căn của một số, kiểm tra điều kiện số trong căn không âm, không thỏa mãn trả về 0
double square_root(double x)
{
    if (x < 0)
    {
        std::cout << "So can khong duoc nho hon 0, ket qua mac dinh tra ve ";
        return 0;
    }
    return sqrt(x);
}