#include <iostream>
#include <vector>
int search_vector(int n, const std::vector<int>& vin)
{
    for (int i = 0; i < vin.size(); i++)
    {
        if (vin[i] == n)
        {
            return i;
        }
    }
    return -1;
}
int main()
{
    std::vector<int> v;
    v.push_back(13);
    v.push_back(78);
    v.push_back(91);
    int index = search_vector(78, v);
    if (index != -1)
    {
        std::cout << "i=" << index << std::endl;
    }
    else
    {
        std::cout << "none" << std::endl;
    }
}