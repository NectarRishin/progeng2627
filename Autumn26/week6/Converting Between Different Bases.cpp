#include <iostream>
#include <vector>
#include <algorithm>
int convert(std::vector<int> in, int base1, std::vector<int> &out, int base2)
{
    if (1 < base1 && base1 < 17 && 1 < base2 && base2 < 17)
    {
        int num = 0;

        for (int i = 0; i < in.size(); i++)
        {
            num = num * base1 + in[i];
        }
        out.clear();
        while (num > 0)
        {
            out.push_back(num % base2);
            num /= base2;
        }
        std::reverse(out.begin(), out.end());
        return 1;
    }
    else
    {
        return 0;
    }
}
void print_digits_as_number(std::vector<int> v)
{
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i] > 9)
        {
            std::cout << ('A' + v[i] - 10);
        }
        else
        {
            std::cout << v[i];
        }
    }
}
int main()
{
    std::vector<int> vin = {6, 7}, vout;
    int base1 = 10, base2 = 16;
    convert(vin, 10, vout, 16);
    for (int i = 0; i < vout.size(); i++)
    {
        std::cout << vout[i] << std::endl;
    }
    print_digits_as_number(vout);
}