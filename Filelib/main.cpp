#include <iostream>
#include "filelib.h"

int main()
{
    std::cout << "So dong trong file la: " << count_lines("file1.txt") << std::endl;
    std::cout << "So tu trong file la: " << count_words("file1.txt") << std::endl;
    std::cout << "So lan xuat hien cua mot chuoi con \"ai\" la: " << search_string("file1.txt", "ai") << std::endl;
    copy_file("file1.txt", "copy_file1.txt");
    merge_files("file1.txt", "file2.txt", "merged_file.txt");
}