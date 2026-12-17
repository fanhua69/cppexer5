//
//  vectorsize.cpp
//  testcpp2
//
//  Created by hua fan on 2023-09-01.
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

extern int g_exerterna ;

namespace
{
struct Sum
{
    int all;
    void operator()(int x)
    {
        all+=x;
    }
};
}

void vectorsize_main()
{
    vector<int> v{1,2,11,3,4,5,1,1,2,2};
    auto s = for_each(v.begin(), v.end(), Sum());
    cout << s.all << endl;
}

