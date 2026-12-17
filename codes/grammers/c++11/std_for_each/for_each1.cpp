//
//  for_each1.cpp
//  testcpp3
//
//  Created by hua fan on 2025-10-23.
//
#include <iostream>
#include <algorithm>
#include <execution>
#include <numeric>
#include <variant>
#include <any>
#include <vector>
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
#include "print.h"
#include <list>

using namespace std;


void for_each1_main()
{
    vector<int> v{1,2,3,4,5};
    for_each(v.begin(), v.end(), [](int &a) {a*=2;});
    printc(v);

    int sum = 0;
    for_each(v.begin(), v.end(), [&sum](int &a) { sum+= a;});
    printc(sum);
}
