#include <iostream>
void perimeterandarea(double a, double b, double &p, double &A)
{
    p = 2 * (a + b);
    A = a * b;
}
int main()
{
    double a = 6, b = 7, p, A;
    perimeterandarea(a, b, p, A);
    std::cout << "p=" << p << std::endl;
    std::cout << "A=" << A << std::endl;
}