//
//  search_n.cpp
//  testcpp3
//
//  Created by hua fan on 2024-01-16.
//
#include <stdio.h>
#include <algorithm>
#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <chrono>
#include <deque>
#include <stack>
#include <string>
#include <utility>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

void search_n_main()
{
    vector<int> v {7,8,5,5,5,6};

    auto it = std::search_n(v.begin(), v.end(), 5, 6, [=](const auto &a, const auto &b)
                                                         {
                                                            cout <<  a << ", " << b << endl;
                                                             return a <= b;
                                                         });

    cout << *it << endl;
    cout << it - v.begin()  << endl;
}
