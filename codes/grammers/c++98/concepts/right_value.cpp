//
//  right_value.cpp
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

void inc(int &&v)
{
    v++;
}

void right_value_main()
{
    const int &a = std::move(1);
    int s = 1;
    cout << "before: s : " << s << endl;
    inc(std::move(10));
    cout << s << endl;
}
