#include <iostream>
#include <vector>
#include <cstdlib>
#include <fstream>
#include <string>
int count(const std::string w, std::vector<std::string> vt)
{
    int c = 0;
    for (int i = 0; i < vt.size(); i++)
    {
        if (vt[i] == w)
        {
            c++;
        }
    }
    return c;
}
void mcount(const std::vector<std::string> vt, const std::vector<std::string> vw, std::vector<int> &vc)
{
    for (int i = 0; i < vw.size(); i++)
    {
        vc.push_back(count(vw[i], vt));
    }
}
int main()
{
    std::ifstream ft, fw;
    std::vector<std::string> vt, vw;
    std::vector<int> vc;
    std::string x;
    ft.open("text.txt");
    while (ft >> x)
    {
        vt.push_back(x);
    }
    fw.open("words.txt");
    while (fw >> x)
    {
        vw.push_back(x);
    }
    mcount(vt, vw, vc);
    for (int i = 0; i < vw.size(); i++)
    {
        std::cout << vw[i] << ":" << vc[i] << std::endl;
    }
}