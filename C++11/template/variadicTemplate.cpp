//
//  variadicTemplate.cpp
//  testcpp2
//
//  Created by hua fan on 2023-11-10.
//
#include <stdio.h>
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

template <class ... Args>
auto adds(Args ... args)
{
    ( cout << ... << args ) << endl;
    cout << sizeof...(args) << endl;
}

auto f(auto ... args)
{
    return (... - args);
}

// binary left fold:
template<typename ... Ts>
auto f2(int num, Ts... args)
{
    return (args - ... - num);
}

// binary right fold:
template<typename ... Ts>
auto f3(int num, Ts... args)
{
    return (num - ... - args);
}

void c__11_template_variadicTemplate_main()
{
     adds(1,2,3,5);
     cout << f2(4,5, 6) << endl;
}

void C__11_template_variadicTemplate_main()
{
}
