//
//  mdspan.cpp
//  testcpp3
//
//  Created by hua fan on 2025-11-12.
//
#include <iostream>
#include <mdspan>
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

void mdspan_main()
{
    double data[15] = {1,2,3,4,5,6,7,8,9,10};
    std::mdspan<double, std::dextents<size_t, 3>> md(data, 1,3,5);
    cout << md.extent(0) << endl;
    cout << md.rank() << endl;
    
}
