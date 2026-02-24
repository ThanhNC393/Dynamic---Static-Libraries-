#include <iostream>
#include "strlib.h"

int main()
{
    std::cout << "Dao nguoc chuoi \"Nguyen Cong Thanh\" ta duoc chuoi: " << str_reverse("Nguyen Cong Thanh") << std::endl;
    std::cout << "Chuyen toan bo chuoi \"Nguyen Cong Thanh\" sang chu hoa: " << str_to_upper("Nguyen Cong Thanh") << std::endl;
    std::cout << "Chuyen toan bo chuoi \"Nguyen Cong Thanh\" sang chu thuong: " << str_to_lower("Nguyen Cong Thanh") << std::endl;
    std::cout << "So lan xuat hien ky tu 'n' trong chuoi \"Nguyen Cong Thanh\" la: " << str_count("Thanh Nguyen Cong", 'n') << std::endl;
    std::cout << "Xoa khoang trang dau va cuoi trong chuoi \"    Nguyen Cong Thanh   \" la: " << str_trim("    Nguyen Cong Thanh   ") << std::endl;
}