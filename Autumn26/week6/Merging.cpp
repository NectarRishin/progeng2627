#include <iostream>
#include <vector>
void merge_vectors_int(const std::vector<int> &v1, const std::vector<int> &v2, std::vector<int> &merged)
{

    int i = 0, j = 0;
    while (i < v1.size())
    {
        if (v1[i] < v2[j])
        {
            merged.push_back(v1[i]);
            i++;
        }
        else
        {
            merged.push_back(v2[j]);
            j++;
        }
    }
    while (j < v2.size())
    {
        merged.push_back(v2[j]);
        j++;
    }
}
int main()
{
    std::vector<int> v1 = {1, 3, 5}, v2 = {2, 4, 6, 7}, vm, ve = {1, 2, 3, 4, 5, 6, 7};
    merge_vectors_int(v1, v2, vm);
    if (vm == ve)
    {
        std::cout << "1";
    }
    else
    {
        std::cout << "0";
    }
}