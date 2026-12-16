//
//  variant.cpp
//  testcpp2
//
//  Created by hua fan on 2023-08-10.
//
#include <stdio.h>
#include <variant>
#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <algorithm>
#include <chrono>
#include <deque>
#include <stack>
#include <string>
#include <utility>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

struct variantState
{
    variantState(int i): i(i){}
    int i;
};

void c__98_variant_variant_main()
{
    std::variant<std::monostate, variantState> a;

    try
    {
        std::get<variantState>(a);
    }
    catch(const std::bad_variant_access& e)
    {
        std::cout << e.what() << '\n';
    }

    a=43;
    std::cout << "std::get :: " << std::get<variantState>(a).i << '\n';

    std::cout << "std::hash: " << std::hex << std::showbase
    << std::hash<std::monostate>{}(std::monostate{}) << '\n';


    std::variant<int, long,char> s;
    s=(long)65;

   // cout << std::dec << get<int>(s) << endl;
    cout << std::dec << get<long> (s) << endl;
    

}

void C__98_variant_variant_main()
{
}
