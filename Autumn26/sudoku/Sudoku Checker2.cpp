#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <cmath>
#include <cstdlib>
bool validsidelen(const int &n)
{
    int a = std::sqrt(n);
    double b = std::sqrt(n);
    if (a == b)
    {
        int c = std::sqrt(a);
        double d = std::sqrt(a);
        if (c == d)
        {
            return 1;
        }
    }
    return 0;
}
int searchvector(const int &n, std::vector<int> v)
{
    for (int i = 0; i < v.size(); i++)
    {
        if (n == v[i])
        {
            return i;
        }
    }
    return -1;
}
bool validsequence(std::vector<int> v)
{
    for (int i = 1; i <= v.size(); i++)
    {
        if (searchvector(i, v) == -1)
        {
            return 0;
        }
    }
    return 1;
}
std::vector<std::vector<int>> makesudokucol(const std::vector<std::vector<int>> &sudokuinrow)
{
    std::vector<std::vector<int>> sudokuincol;
    int sidelen = sudokuinrow.size();
    for (int i = 0; i < sidelen; i++)
    {
        std::vector<int> v;
        for (int j = 0; j < sidelen; j++)
        {
            v.push_back(sudokuinrow[j][i]);
        }
        sudokuincol.push_back(v);
    }
    return sudokuincol;
}
std::vector<std::vector<int>> makesudokusubsq(const std::vector<std::vector<int>> &sudokuinrow)
{
    std::vector<std::vector<int>> sudokuinsubsq;
    int sidelen = sudokuinrow.size();
    int subsidelen = std::sqrt(sidelen);
    for (int i = 0; i < sidelen; i++)
    {
        sudokuinsubsq.push_back({});
    }
    int r = 0;
    for (int i = 0; i < subsidelen; i++) // add to subsq row index
    {
        for (int j = 0; j < subsidelen; j++) // add to row index
        {
            int c = 0;
            for (int k = 0; k < subsidelen; k++) // add to subsq col index
            {
                for (int l = 0; l < subsidelen; l++) // add to col index
                {
                    sudokuinsubsq[r - j + k].push_back(sudokuinrow[r]
                                                                  [c]);
                    c++;
                }
            }
            r++;
        }
    }
    return sudokuinsubsq;
}
bool validsudoku(std::vector<std::vector<int>> sudokuinrow)
{
    std::vector<std::vector<int>> sudokuincol = makesudokucol(sudokuinrow);
    std::vector<std::vector<int>> sudokuinsubsq = makesudokusubsq(sudokuinrow);
    for (int i = 0; i < sudokuinrow.size(); i++)
    {
        if (validsequence(sudokuinrow[i]) == 1)
        {
            if (!validsequence(sudokuinrow[i]) ||
                !validsequence(sudokuincol[i]) ||
                !validsequence(sudokuinsubsq[i]))
            {
                return 0;
            }
        }
    }
    return 1;
}
int main(int argc, char *argv[])
{
    if (argc < 2)
    {
        return 0;
    }
    std::ifstream input;
    input.open(argv[1]);
    int count = 0;
    char x;
    std::string n;
    std::vector<int> r;
    std::vector<std::vector<int>> sudokuinrow;
    while (input.get(x))
    {
        if (x == ' ')
        {
            if (!n.empty())
            {
                r.push_back(std::stoi(n));
                n.clear();
                count++;
            }
        }
        else if (x == '\n' && !r.empty())
        {
            sudokuinrow.push_back(r);
            r.clear();
        }
        else
        {
            n.push_back(x);
        }
    }
    if (!n.empty())
    {
        r.push_back(std::stoi(n));
        count++;
    }
    if (!r.empty())
    {
        sudokuinrow.push_back(r);
    }
    if (validsidelen(count) == 1)
    {
        if (validsudoku(sudokuinrow) == 1)
        {
            std::cout << 1;
        }
        else
        {
            std::cout << 0;
        }
    }
    else
    {
        std::cout << -1;
    }
}