#include "iostream"
#include "strlib.h"
#include <cstring>

// Hàm đảo ngược một chuỗi
char *str_reverse(const char *str)
{
    char *reversed_str = new char[strlen(str) + 1];
    *(reversed_str + strlen(str)) = '\0';
    int left(0), right(strlen(str) - 1);
    while (left <= right)
    {
        *(reversed_str + left) = *(str + right);
        *(reversed_str + right) = *(str + left);
        right--;
        left++;
    }
    return reversed_str;
}

// Chuyển chuỗi sang chữ viết hoa
char *str_to_upper(const char *str)
{
    char *upper_str = new char[strlen(str) + 1];
    *(upper_str + strlen(str)) = '\0';
    int index = 0;
    while (*str != '\0')
    {
        if (*str > 'Z')
        {
            *(upper_str + index) = *str - 32;
        }
        else
        {
            *(upper_str + index) = *str;
        }
        index += 1;
        str += 1;
    }
    return upper_str;
};

// Chuyển chuỗi sang chữ viết thường
char *str_to_lower(const char *str)
{
    char *lower_str = new char[strlen(str) + 1];
    *(lower_str + strlen(str)) = '\0';
    int index = 0;
    while (*str != '\0')
    {
        if (*str < 'a' && *str != ' ')
        {
            *(lower_str + index) = *str + 32;
        }
        else
        {
            *(lower_str + index) = *str;
        }
        index += 1;
        str += 1;
    }
    return lower_str;
};

// Đếm số lần xuất hiện của một ký tự
int str_count(const char *str, char c)
{
    int count = 0;
    while (*str != '\0')
    {
        if (*str == c || *str - 32 == c || *str + 32 == c)
            count += 1;
        str += 1;
    }
    return count;
};

// Xóa khoảng trắng đầu và cuối của một chuỗi
char *str_trim(const char *str)
{
    const char *tail_str = str + strlen(str) - 1;
    int space_head = 0;
    int space_tail = 0;
    while (*str == ' ')
    {
        str += 1;
        space_head += 1;
    }
    while (*tail_str == ' ')
    {
        tail_str -= 1;
        space_tail += 1;
    }
    char *strimed_str = new char[strlen(str) + 1 - space_tail];
    int index = 0;
    while (true)
    {
        *(strimed_str + index) = *(str + index);
        if (str + index == tail_str)
            break;
        index += 1;
    }
    return strimed_str;
};