#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <cstdlib>
int s(const std::string &a, const std::vector<std::string> &vd)
{
    for (int i = 0; i < vd.size(); i++)
    {
        if (a == vd[i])
        {
            return i;
        }
    }
    return -1;
}
void t(const std::vector<std::string> &vad,
       const std::vector<std::string> &vr,
       const std::vector<std::string> &vm,
       std::vector<std::string> &vo)
{
    for (int i = 0; i < vad.size(); i++)
    {
        int x = s(vad[i], vr);
        if (x == -1)
        {
            vo.push_back(vad[i]);
        }
        else
        {
            vo.push_back(vm[x]);
        }
    }
}
int main()
{
    std::vector<std::string> vad, vrm, vr, vm, vo;
    std::ifstream fad, frm;
    std::string x;
    fad.open("ad.txt");
    while (fad >> x)
    {
        vad.push_back(x);
    }
    frm.open("rm.txt");
    while (frm >> x)
    {
        vrm.push_back(x);
    }
    if (vrm.size() % 2 == 0)
    {
        for (int i = 0; i < vrm.size(); i = i + 2)
        {
            vr.push_back(vrm[i]);
            vm.push_back(vrm[i + 1]);
        }
    }
    else
    {
        return 0;
    }
    t(vad, vr, vm, vo);
    std::ofstream fo;
    fo.open("o.txt");
    for (int i = 0; i < vo.size(); i++)
    {
        fo << vo[i] << " ";
    }
}
