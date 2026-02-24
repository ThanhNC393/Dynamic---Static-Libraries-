#include <iostream>
#include "math.h"
#include <cstdlib>

const char *color = "\033[32m";

void clear_screen()
{
    system("clear");
}

// Hàm vẽ một đường thẳng
void draw_line(int x1, int y1, int x2, int y2, const char *c = "██")
{
    for (int i = 0; i < y1; i++)
    {
        std::cout << "\n";
    }
    for (int i = 0; i < y2 - y1; ++i)
    {
        for (int z = 0; z < x1; z++)
        {
            std::cout << " ";
        }
        for (int j = 0; j < x2 - x1; ++j)
        {

            std::cout << color << c;
        }
        std::cout << "\n";
    }
}

// Hàm vẽ một hình vuông
void draw_rectangle(int x, int y, int width, int height, const char *c = "██")
{
    for (int i = 0; i < y; i++)
    {
        std::cout << "\n";
    }
    for (int i = 0; i < height; ++i)
    {
        for (int z = 0; z < x; z++)
        {
            std::cout << " ";
        }
        for (int j = 0; j < width; ++j)
        {

            if (i == 0 || i == height - 1 || j == 0 || j == width - 1)
                std::cout << color << c;
            else
                std::cout << "  ";
        }
        std::cout << "\n";
    }
}

// Hàm vẽ một hình tròn
void draw_circle(int cx, int cy, int radius, const char *c = "██")
{
    const double aspect = 0.5;

    for (int y = 0; y < cy + radius + 1; ++y)
    {
        for (int x = 0; x < cx + radius + 1; ++x)
        {
            int dx = x - cx;
            int dy = (y - cy) / aspect;

            double dist = std::sqrt(dx * dx + dy * dy);

            if (dist >= radius - 0.5 && dist <= radius + 0.5)
                std::cout << c;
            else
                std::cout << "  ";
        }
        std::cout << '\n';
    }
}
