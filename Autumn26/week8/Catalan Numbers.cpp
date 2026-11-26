#include <iostream>
#include <vector>
#include <fstream>
unsigned long cn(const int &n, const std::vector<unsigned long> &vc)
{
    if (n <= vc.size())
    {
        unsigned long x = 0;
        for (int i = 0; i < n; i++)
        {
            x += vc[i] * vc[n - 1 - i];
        }
        return x;
    }
    else
    {
        return 0;
    }
}
std::vector<unsigned long> cns(int n)
{
    std::vector<unsigned long> cns = {1};
    for (int i = 1; i <= n; i++)
    {
        cns.push_back(cn(i, cns));
    }
    return cns;
}
int main()
{
    std::ifstream fe;
    fe.open("expressions.txt");
    char x;
    std::vector<std::vector<char>> vve;
    std::vector<char> ve;
    while (fe.get(x))
    {
        if (x == ' ')
        {
        }
        else if (x != '\n')
        {
            ve.push_back(x);
        }
        else
        {
            vve.push_back(ve);
            ve.clear();
        }
    }
    if (!ve.empty())
    {
        vve.push_back(ve);
    }
    std::ofstream fec;
    fec.open("expression_counts.txt");
    for (int i = 0; i < vve.size(); i++)
    {
        int n = 0;
        for (int j = 0; j < vve[i].size(); j++)
        {
            fec << vve[i][j];
            if (vve[i][j] == '+' ||
                vve[i][j] == '-' ||
                vve[i][j] == '*' ||
                vve[i][j] == '/')
            {
                n += 1;
            }
        }
        fec << '\t' << cns(n)[n] << '\n';
    }
}