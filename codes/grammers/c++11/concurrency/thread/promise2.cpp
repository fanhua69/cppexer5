//
//  promise2.cpp
//  testcpp3
//
//  Created by hua fan on 2025-09-23.
//
#include <iostream>
#include <future>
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

void promise2_main()
{
    std::promise<int> pro;
    std::future<int> fut = pro.get_future();
    pro.set_value(134);
    int a = fut.get();
    cout << a << endl;
    
    
}
