#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>

#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

int main()
{

    std::string inputfilename, outputfilename;
    // as usual not a special name
    std::cout << "enter name of input file" << std::endl;

    std::cin >> inputfilename;
    std::cin >> outputfilename;
    std::ifstream infile;
    infile.open(inputfilename);

    std::vector<int> v;

    if (!infile.is_open())
    {
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    int tmp;

    while (infile >> tmp)
    {
        v.push_back(tmp);
        // instead of printing the values
        // as in the example above
        // first we store them in a vector
    }

    infile.close();

    std::ofstream outfile;
    outfile.open(outputfilename);
    for (int i = 0; i < v.size(); i++)
    {
        outfile << v[v.size() - 1 - i] << std::endl;
    }
    // TODO: print the content of v in reversed order
    // onto a different text file
}