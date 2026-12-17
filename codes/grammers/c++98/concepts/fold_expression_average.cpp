//
//  fold_expression_average.cpp
//  testcpp3
//
//  Created by hua fan on 2024-01-29.
//
#include <stdio.h>
#include <iomanip>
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

template <typename R, typename ...Args>
R average(Args... args)
{
    R N = sizeof...(args);
    cout << "size: " << N << endl;
    cout << typeid(N).name() <<endl;
    return (args + ...) / N;
}

void fold_expression_average_main()
{
    cout << std::defaultfloat << std::setprecision(3) << average<double>(1,2,3,4,5,6,7.7) << endl;
}
