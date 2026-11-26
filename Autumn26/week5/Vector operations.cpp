#include<iostream>
#include<vector>
void store(std::vector<int>& v)
{
    v.push_back(13);
    v.push_back(78);
    v.push_back(91);
}
int main()
{
    std::vector<int> numbers;
    store(numbers);
    std::cout << numbers[0] * (numbers[1] + numbers[2]) << std::endl;
}