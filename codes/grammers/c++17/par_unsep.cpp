//
//  par_unsep.cpp
//  testcpp3
//
//  Created by hua fan on 2025-09-15.
//
#include <iostream>
#include <algorithm>
#include <execution>
#include <vector>
#include "print.h"
#include <list>
#include <map>
#include <unordered_map>
#include <set>
#include <stdio.h>
#include <chrono>
#include <deque>
#include <stack>
#include <string>
#include <utility>
#include <unordered_set>

using namespace std;

void par_unsep_main()
{
    vector<int> v{1,2,3,4,5,6};
    for_each(v.begin(), v.end(), [](auto &a){cout << a << endl;});
}
