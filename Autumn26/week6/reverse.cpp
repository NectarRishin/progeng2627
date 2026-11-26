#include <iostream>
#include <vector>
#include <algorithm>
void myreverse(std::vector<int> v, std::vector<int> &v2)
{
    for (int i = 1; i <= v.size(); i++)
    {
        v2.push_back(v[v.size() - i]);
    }
}
int main()
{
    std::vector<int> v = {11, 2, 33, 44, 512, 63, 7};
    std::vector<int> v2;
    myreverse(v, v2);
    for (int i = 0; i < v2.size(); i++)
    {
        std::cout << v2[i] << std::endl;
    }
}