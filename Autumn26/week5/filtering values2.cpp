#include <iostream>
#include <vector>
void filter_v(const std::vector<double> &vin, double t, std::vector<double> &vout)
{
    for (int i = 0; i < vin.size(); i++)
    {
        if (vin[i] < t)
        {
            vout.push_back(vin[i]);
        }
    }
}
int main()
{
    std::vector<double> v1 = {13, 78, 91, 6, 7, 67};
    std::vector<double> vout;
    filter_v(v1, 23.3, vout);
    for (int i = 0; i < vout.size(); i++)
    {
        std::cout << vout[i] << std::endl;
    }
}