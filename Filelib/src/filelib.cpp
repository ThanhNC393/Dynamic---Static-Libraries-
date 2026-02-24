#include <iostream>
#include "filelib.h"
#include <cstdio>
#include <cstring>

// Mở file, nếu mở không thành công trả về nullptr
FILE *openFile(const char *filename, const char *mode = "r+")
{
    FILE *f = fopen(filename, mode);
    if (!f)
        return nullptr;
    return f;
}

// Hàm đếm số dòng trong file
int count_lines(const char *filename)
{
    FILE *f = openFile(filename);
    if (!f)
    {
        std::cout << "Can'n open file";
        fclose(f);
        return -1;
    }
    int numOfLines = 0;
    char line[100];
    while (fgets(line, sizeof(line), f))
    {
        numOfLines += 1;
    }
    fclose(f);
    return numOfLines;
}

// Hàm đếm số từ trong file
int count_words(const char *filename)
{
    FILE *f = openFile(filename);
    if (!f)
    {
        std::cout << "Can't open file";
        fclose(f);
    }
    int numOfWords = 0;
    char world[15];
    while (fscanf(f, "%s", world) == 1)
    {
        numOfWords += 1;
    }
    fclose(f);
    return numOfWords;
}

// Hàm đếm số lần xuất hiện của một chuỗi con
int search_string(const char *filename, const char *str)
{
    if (strlen(str) < 1)
    {
        return 0;
    }
    FILE *f = openFile(filename);
    if (!f)
    {
        std::cout << "Can't open file";
        fclose(f);
    }
    char c;
    size_t index = 0;
    int count = 0;
    while ((c = fgetc(f)) != EOF)
    {
        if (c == str[index])
            index += 1;
        else
        {
            if (index < strlen(str) && index > 0)
            {
                fseek(f, index + 1, SEEK_CUR);
                index = 0;
            }
        }

        if (index == strlen(str))
        {
            fseek(f, index + 1, SEEK_CUR);
            count += 1;
            index = 0;
        }
    }
    fclose(f);
    return count;
};

// Hàm sao chép nội dung của môn file sang một file khác
int copy_file(const char *source, const char *destination)
{
    FILE *f_source = openFile(source);
    if (!f_source)
    {
        std::cout << "Can't open file";
        fclose(f_source);
        return 0;
    }

    FILE *f_destination = openFile(destination, "a");
    if (!f_destination)
    {
        std::cout << "Can't open/create destination file";
        fclose(f_source);
        fclose(f_destination);
        return 0;
    }

    FILE *f_destination_clear = openFile(destination, "w");
    fclose(f_destination_clear);

    char c;
    while ((c = fgetc(f_source)) != EOF)
    {
        fprintf(f_destination, "%c", c);
    }
    fclose(f_source);
    fclose(f_destination);
    return 1;
}

// Hàm ghép nột dung 2 file lại vào một file mới
int merge_files(const char *file1, const char *file2, const char *destination)
{
    FILE *f_source1 = openFile(file1);
    if (!f_source1)
    {
        std::cout << "Can't open file";
        fclose(f_source1);
        return 0;
    }

    FILE *f_source2 = openFile(file2);
    if (!f_source2)
    {
        std::cout << "Can't open file";
        fclose(f_source2);
        return 0;
    }

    FILE *f_destination = openFile(destination, "a");
    if (!f_destination)
    {
        std::cout << "Can't open/create destination file";
        fclose(f_source1);
        fclose(f_source2);
        fclose(f_destination);
        return 0;
    }

    FILE *f_destination_clear = openFile(destination, "w");
    fclose(f_destination_clear);

    char c;
    while ((c = fgetc(f_source1)) != EOF)
    {
        fprintf(f_destination, "%c", c);
    }
    fprintf(f_destination, "\n");
    while ((c = fgetc(f_source2)) != EOF)
    {
        fprintf(f_destination, "%c", c);
    }
    fclose(f_source1);
    fclose(f_source2);
    fclose(f_destination);
    return 1;
}
