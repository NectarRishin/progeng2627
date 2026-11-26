#include <iostream>
#include <vector>
int main()
{
    std::vector<int> v;
    int n, t;
    std::cout << "n=?" << std::endl;
    std::cin >> n;
    for (int i = 0; i < n; i++)
    {
        std::cout << "i" << i << "=?" << std::endl;
        std::cin >> t;
        v.push_back(t);
    }
    std::cout << "t=?" << std::endl;
    std::cin >> t;
    for (int i = 0; i < n; i++)
    {
        if (v[i] < t)
        {
            std::cout << v.at(i) << "\t";
        }
    }
}