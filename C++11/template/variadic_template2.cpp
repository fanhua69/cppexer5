//
//  variadic_template2.cpp
//  cppexer5
//
//  Created by hua fan on 2026-11-24.
//
#include <utility>
#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <stdio.h>
#include <algorithm>
#include <chrono>
#include <deque>
#include <stack>
#include <string>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

template<class ... Args>
auto sum_me(Args&& ... args)
{
    return (std::forward<Args>(args) + ...);
}

void variadic_template_main2()
{
    auto s = sum_me(1,2,3,4,5);
    cout << s << endl;
}

void variadic_template2_main()
{
}
