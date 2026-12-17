//
//  stop_token.cpp
//  testcpp3
//
//  Created by hua fan on 2025-09-08.
//
#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <stdio.h>
#include <algorithm>
#include <thread>
#include <stop_token>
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
template <integral T>
T sum(T a, T b)
{
    return a + b;
}
}

void stop_token_main()
{
    cout << sum(1,2) << endl;
}
