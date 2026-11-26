#include <iostream>
#include <fstream>
int main(int argc, char *argv[])
{
    std::ifstream f;
    f.open(argv[1]);
    char x;
    while (f.get(x))
    {
        std::cout << x;
    }
}