//
//  bitfield.cpp
//  testcpp3
//
//  Created by hua fan on 2024-01-31.
//
#include <stdio.h>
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

struct alignas(4) test
{
    unsigned int a : 2 = 10;
};

void bitfield_main()
{
    cout << sizeof(test) << endl;
}
