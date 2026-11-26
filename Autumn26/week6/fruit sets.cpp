#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>
int search_vector(std::string s, const std::vector<std::string> v)
{
    for (int i = 0; i < v.size(); i++)
    {
        if (s == v[i])
        {
            return i;
        }
    }
    return -1;
}
void union_vector(const std::vector<std::string> &vin1, const std::vector<std::string> &vin2, std::vector<std::string> &vout)
{
    vout = vin1;
    for (int i = 0; i < vin2.size(); i++)
    {
        if (search_vector(vin2[i], vout) == -1)
        {
            vout.push_back(vin2[i]);
        }
    }
}
void intersection_vector(const std::vector<std::string> &vin1, const std::vector<std::string> &vin2, std::vector<std::string> &vout)
{
    for (int i = 0; i < vin1.size(); i++)
    {
        if (search_vector(vin1[i], vin2) != -1)
        {
            if (search_vector(vin1[i], vout) == -1)
            {
                vout.push_back(vin1[i]);
            }
        }
    }
}
int main()
{
    std::ifstream h1, h2;
    h1.open("warehouse1.txt");
    h2.open("warehouse2.txt");
    std::vector<std::string> v1, v2, u, i;
    std::string t;
    while (h1 >> t)
    {
        v1.push_back(t);
    }
    while (h2 >> t)
    {
        v2.push_back(t);
    }
    union_vector(v1, v2, u);
    intersection_vector(v1, v2, i);
    std::ofstream uu, ii;
    uu.open("union.txt");
    for (int i = 0; i < u.size(); i++)
    {
        uu << u[i] << std::endl;
    }
    ii.open("intersection.txt");
    for (int j = 0; j < i.size(); j++)
    {
        ii << i[j] << std::endl;
    }
}