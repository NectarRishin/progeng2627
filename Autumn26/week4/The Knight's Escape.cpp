#include <iostream>
#include <cstdlib>
#include <ctime>
int valid(int h, int v)
{
    if (h >= 1 && h <= 8 && v >= 1 && v <= 8)
    {
        return 1;
    }
    return 0;
}
int corner(int h, int v)
{
    if ((h == 1 || h == 8) && (v == 1 || v == 8))
    {
        return 1;
    }
    return 0;
}
int legal(int h1, int v1, int h2, int v2)
{
    if (valid(h1, v1) && valid(h2, v2))
    {
        int h = abs(h2 - h1), v = abs(v2 - v1);
        if (h == 0 && v == 0)
        {
            return -1;
        }
        else if ((h == 2 && v == 1) || (h == 1 && v == 2))
        {
            return 1;
        }
    }
    return 0;
}
int main()
{
    int h1, v1, h2, v2;
    std::srand(std::time(NULL));
    h1 = std::rand() % 8 + 1;
    v1 = std::rand() % 8 + 1;
    std::cout << h1 << " " << v1 << std::endl;
    for (int i = 0; i < 3 && !corner(h1, v1);)
    {
        std::cin >> h2 >> v2;
        while (valid(h2, v2) == 0)
        {
            std::cout << "invalid position" << std::endl;
            std::cin >> h2 >> v2;
        }
        if (legal(h1, v1, h2, v2))
        {
            h1 = h2;
            v1 = v2;
            std::cout << "legal movement" << std::endl;
            i++;
        }
        else if (legal(h1, v1, h2, v2) == -1)
        {
            std::cout << "no movement" << std::endl;
        }
        else
        {
            std::cout << "illegal movement" << std::endl;
        }
    }
    if (corner(h1, v1))
    {
        std::cout << "gg" << std::endl;
    }
    else
    {
        std::cout << "time out" << std::endl;
    }
}