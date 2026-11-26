#include <iostream>
int mypow(int base, int exp)
{
    int result = 1;
    for (int i = 0; i < exp; i++)
    {
        result *= base;
    }
    return result;
}
int main()
{
    std::cout << bool(mypow(6, 7) == 279936) << std::endl;
    std::cout << bool(mypow(4, 8) == 65536) << std::endl;
}