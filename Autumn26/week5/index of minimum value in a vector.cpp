#include <iostream>
#include <vector>
int min_vector_element(const std::vector<double> &vin)
{
    double min = vin[0];
    int index = 0;
    for (int i = 1; i < vin.size(); i++)
    {
        if (vin[i] < min)
        {
            min = vin[i];
            index = i;
        }
    }
    return index;
}
int main()
{
    std::vector<double> v;
    v.push_back(13);
    v.push_back(78);
    v.push_back(91);
    std::cout << "the index of the minimum value is: " << min_vector_element(v) << std::endl;
}