#include <iostream>
#include "math.h"

int main()
{
    std::cout << "3+2 = " << add(3, 2) << std::endl;
    std::cout << "3-2 = " << subtract(3, 2) << std::endl;
    std::cout << "3*2 = " << mutiply(3, 2) << std::endl;
    std::cout << "3/2 = " << divide(3, 2) << std::endl;
    std::cout << "3/0 = " << divide(3, 0) << std::endl;
    std::cout << "3^2 = " << power(3, 2) << std::endl;
    std::cout << "square(3) = " << square_root(3) << std::endl;
    std::cout << "square(3) = " << square_root(-1) << std::endl;
}
