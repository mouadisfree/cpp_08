#include <iostream>
#include <vector>
#include <list>
#include "easyfind.hpp"

int main()
{
    std::vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    try
    {
        std::vector<int>::iterator it = easyfind(v, 20);
        std::cout << "Found in vector ✅ : " << *it << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << "Not found in vector ❌" << std::endl;
    }

    std::list<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    try
    {
        std::list<int>::iterator it = easyfind(l, 2);
        std::cout << "Found in list ✅ : " << *it << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << "Not found in list ❌" << std::endl;
    }

    return 0;
}