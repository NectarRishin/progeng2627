#include <iostream>
#include <vector>
int main()
{
    std::vector<int> v;
    int size, number, count = 0;
    std::cout << "size=?" << std::endl;
    std::cin >> size;
    for (int i = 0; i < size; i++)
    {
        std::cout << "number" << i << "=?" << std::endl;
        std::cin >> number;
        v.push_back(number);
    }
    std::cout << "number=?" << std::endl;
    std::cin >> number;
    for (int i = 0; i < size; i++)
    {
        std::cout << "index=";
        if (v[i] == number)
        {
            count++;
            std::cout << i << "\t";
        }
        std::cout << std::endl;
    }
    std::cout << "occurrences=" << count << std::endl;
}