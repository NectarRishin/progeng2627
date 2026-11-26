#include <iostream>
void integerdivision(int a, int b, int &q, int &r)
{
    q = a / b;
    r = a % b;
}
int main()
{
    int a = 91, b = 78, q, r;
    integerdivision(a, b, q, r);
    std::cout << "q=" << q << std::endl;
    std::cout << "r=" << r << std::endl;
}