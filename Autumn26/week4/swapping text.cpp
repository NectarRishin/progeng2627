#include <iostream>
#include <string>
void myswap(std::string &s1, std::string &s2)
{
    std::string tmp;
    tmp = s1;
    s1 = s2;
    s2 = tmp;
}
int main()
{
    std::string a = "hello";
    std::string b = "world";
    myswap(a, b);
    std::cout << "after swapping the values:" << std::endl;
    std::cout << "a: " << a << std::endl;
    std::cout << "b: " << b << std::endl;
}