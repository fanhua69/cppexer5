//
//  concepts_1.cpp
//  testcpp3
//
//  Created by hua fan on 2025-01-03.
//
#include <concepts>
#include <iostream>
#include <vector>
#include "concepts.h"
#include <list>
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

using namespace std;

void concepts_1_main()
{
    vector<int> v{1,3,4,1,2,2};
    sort1(v);
    
    std::list<int> l;//{1,3,4};
    //sort1(l);
    
//    std::sort(l.begin(), l.end());
}
