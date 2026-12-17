//
//  concepts11.cpp
//  testcpp3
//
//  Created by hua fan on 2025-10-24.
//
#include <algorithm>
#include <numeric>
#include <type_traits>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <stdio.h>
#include <iostream>
#include <chrono>
#include <deque>
#include <stack>
#include <string>
#include <utility>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

namespace
{


template <typename T>
requires std::is_integral_v<T> or std::is_floating_point_v<T>
void foo(T t)
{
}

template <typename T>
concept sortable = requires (T t)
{
    std::sort(t.begin(), t.end());
};

template <sortable T>
void foo2(T t)
{
    std::sort(t.begin(), t.end());
}


}

void concepts11_main()
{
}
