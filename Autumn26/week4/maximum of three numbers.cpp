#include <iostream>
int max(int a, int b, int c)
{
    int max = a;
    if (b > max)
    {
        max = b;
    }
    if (c > max)
    {
        max = c;
    }
    return max;
}
int main()
{
    std::cout << bool(max(13, 78, 91) == 91) << std::endl;
    std::cout << bool(max(67, 234, 534) == 534) << std::endl;
}