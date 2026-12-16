//
//  fold_expression_2.cpp
//  testcpp3
//
//  Created by hua fan on 2024-01-09.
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

template <typename... Args>
auto sum(Args... args)
{
    return (args + ...);
}

void fold_expression_2_main()
{
    cout << sum(1,2,3)<< endl;
}
