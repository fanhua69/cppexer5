//
//  sfinae2.cpp
//  testcpp3
//
//  Created by hua fan on 2025-10-23.
//
#include <iostream>
#include <type_traits>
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
#include <utility>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

namespace
{
template<typename T>
auto foo(T t) ->enable_if_t<!is_integral_v<T>, void>
{
    cout << "is not integral" << endl;
    return;
}

template <typename T>
auto foo(T t) -> enable_if_t<is_integral_v<T>, void>
{
    cout << "int " << endl;
    return ;
}

}

void sfinae2_main()
{
    foo(1);
    foo(1.3);    
}
