#include <iostream>
#include <cmath>
int smallest_factor(int n)
{
    for (int i = 2; i <= std::sqrt(n); i++)
    {
        if (n % i == 0)
        {
            return i;
        }
    }
    return 0;
}
int main()
{
    int n1, n2;
    std::cin >> n1 >> n2;
    for (int i = n1; i <= n2; i++)
    {
        if (smallest_factor(i) == 0)
        {
            std::cout << i << std::endl;
        }
    }
}