//
//  set_union.cpp
//  testcpp2
//
//  Created by hua fan on 2023-08-13.
//
#include <stdio.h>
#include "print.h"
#include <algorithm>
#include <iterator>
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
#include <list>

using namespace std;

void set_union_test()
{
    vector<int> a {3,2,5};
    vector<int> b {9,7,8};

    vector<int> c;
    c.resize(a.size() + b.size());
    std::set_union(a.begin(),a.end(), b.begin(), b.end(), c.begin());


    vector<int> d;
    std::copy(a.begin(), a.end(), std::back_inserter(d));
    std::copy(b.begin(), b.end(), std::back_inserter(d));

    printc(d);


    vector<int> e;
    e.resize(a.size() + b.size());
    std::copy(a.begin(), a.end(), e.begin());
    std::copy(b.begin(), b.end(), e.begin());

    printc(e);

    vector<int> f;
    f.insert(f.begin(), a.begin(), a.end());
    f.insert(f.begin(), b.begin(), b.end());

    printc(f);

}

void set_union_main()
{
}
