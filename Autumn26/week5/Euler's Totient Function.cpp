#include <iostream>
int gcd(int a, int b)
{
    while (b != 0)
    {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}
int euler_totient(int n)
{
    int t = 0;
    for (int i = 1; i < n; i++)
    {
        if (gcd(i, n) == 1)
        {
            t++;
        }
    }
    return t;
}
int totient_sum(int n, int &depth)
{
    int sum = 0;
    while (n > 1)
    {
        depth++;
        n = euler_totient(n);
        sum += n;
    }
    return sum;
}
double totient_depth_peak_strength(int n)
{
    int depth0 = 0, depth1 = 0, depth2 = 0;
    totient_sum(n - 1, depth0);
    totient_sum(n, depth1);
    totient_sum(n + 1, depth2);
    return (depth1 * 2.0 - depth2 - depth0) / 2.0;
}
int local_totient_depth_peak(int a, int b, int &depth0, int &depth1, int &depth2)
{
    int x = -1, max_strength = -1;
    depth0 = depth1 = depth2 = 0;
    for (int i = a + 1; i < b; i++)
    {
        if (totient_depth_peak_strength(i) > max_strength)
        {
            x = i;
            max_strength = totient_depth_peak_strength(x);
            totient_sum(x - 1, depth0);
            totient_sum(x, depth1);
            totient_sum(x + 1, depth2);
        }
    }
    return x;
}
int main()
{
    std::cout << gcd(78, 91) << std::endl;
    std::cout << euler_totient(9) << std::endl;
    int a1 = 0, a2 = 0, a3 = 0, a4 = 0;
    std::cout << totient_sum(30, a1) << std::endl;
    std::cout << a1 << std::endl;
    std::cout << totient_depth_peak_strength(17) << std::endl;
    std::cout << local_totient_depth_peak(13, 21, a2, a3, a4) << std::endl;
}
