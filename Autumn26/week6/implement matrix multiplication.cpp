#include <iostream>
#include <vector>
double sp(const std::vector<double> &a,
          const std::vector<double> &b)
{
    double sp = 0;
    for (int i = 0; i < a.size(); i++)
    {
        sp += a[i] * b[i];
    }
    return sp;
}
std::vector<double> c(const std::vector<std::vector<double>> &a, const int &x)
{
    std::vector<double> c;
    for (int i = 0; i < a.size(); i++)
    {
        c.push_back(a[i][x]);
    }
    return c;
}
std::vector<std::vector<double>> m(const std::vector<std::vector<double>> &a,
                                   const std::vector<std::vector<double>> &b)
{
    std::vector<std::vector<double>> p;
    for (int i = 0; i < a.size(); i++)
    {
        std::vector<double> r;
        for (int j = 0; j < b[0].size(); j++)
        {
            r.push_back(sp(a[i], c(b, j)));
        }
        p.push_back(r);
    }
    return p;
}
int main()
{
    std::vector<std::vector<double>> a = {{1, 2, 3},
                                          {0, 1, 4},
                                          {2, 0, 1}},
                                     b = {{2, 1, 0},
                                          {1, 3, 2},
                                          {0, 2, 1}},
                                     c = {{4, 13, 7},
                                          {1, 11, 6},
                                          {4, 4, 1}};
    if (m(a, b) == c)
    {
        std::cout << 1;
    }
}