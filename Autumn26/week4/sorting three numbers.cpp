#include <iostream>
void myswap(double &n1, double &n2)
{
    double tmp;
    tmp = n1;
    n1 = n2;
    n2 = tmp;
}
// function myswap to be used
// in sort_two_numbers below
// must be included here (beforehand)

void sort_three_numbers(double &s1, double &s2, double &s3)
{

    // complete this function
    // so that the output is as in the examples below
    if (s1 > s2)
    {
        myswap(s1, s2);
    }
    if (s2 > s3)
    {
        myswap(s2, s3);
    }
    if (s1 > s2)
    {
        myswap(s1, s2);
    }
    // use function myswap within this function
    // (remember to change the type of the parameters to double)
}

int main()
{
    double n1 = 13, n2 = 91, n3 = 78;
    sort_three_numbers(n1, n2, n3);
    std::cout << n1 << " " << n2 << " " << n3 << std::endl;
}