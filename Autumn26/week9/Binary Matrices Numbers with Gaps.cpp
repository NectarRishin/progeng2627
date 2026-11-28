#include <iostream>
#include <vector>
void next_binary(std::vector<int> &v)
{
    for (int i = 0; i < v.size(); i++)
    {
        if (v[v.size() - 1 - i] == 1)
        {
            v[v.size() - 1 - i] = 0;
        }
        else if (v[v.size() - 1 - i] == 0)
        {
            v[v.size() - 1 - i] = 1;
            return;
        }
        else
        {
            break;
        }
    }
}
bool rows_in_order(const std::vector<std::vector<int>> &m, int &n)
{
    n = -1;
    std::vector<int> v1;
    for (int i = 0; i < m.size(); i++)
    {
        v1.push_back(1);
    }
    for (int i = 1; i < m.size(); i++)
    {
        std::vector<int> v = m[i - 1];
        if (v != v1)
        {
            next_binary(v);
            if (v != m[i])
            {
                n = i;
                return 0;
            }
        }
        else
        {
            n = i;
            return 0;
        }
    }
    return 1;
}
int largest_gap(const std::vector<std::vector<int>> &m)
{
    int lg = 0;
    for (int i = 1; i < m.size(); i++)
    {
        int g = 0;
        std::vector<int> v = m[i - 1];
        next_binary(v);
        while (v != m[i])
        {
            g++;
            next_binary(v);
        }
        if (g > lg)
        {
            lg = g;
        }
    }
    return lg;
}
int main()
{
    std::vector<std::vector<int>> m0 = {{0, 1, 0, 1, 0},
                                        {0, 1, 0, 1, 1},
                                        {0, 1, 1, 0, 0},
                                        {0, 1, 1, 0, 1},
                                        {0, 1, 1, 1, 0},
                                        {0, 1, 1, 1, 1},
                                        {1, 0, 0, 0, 1},
                                        {1, 0, 0, 0, 0},
                                        {1, 0, 0, 1, 0}},
                                  m1 = {{0, 0, 0, 1, 0},
                                        {0, 0, 0, 1, 1},
                                        {0, 0, 1, 1, 0},
                                        {0, 0, 1, 1, 1},
                                        {0, 1, 0, 1, 1},
                                        {0, 1, 1, 0, 0}};
    int n;
    rows_in_order(m0, n);
    std::cout << n << '\n';
    std::cout << largest_gap(m1);
}