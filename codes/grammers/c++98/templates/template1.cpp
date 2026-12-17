//
//  template1.cpp
//  testcpp3
//
//  Created by hua fan on 2025-10-07.
//
#include <iostream>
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

template <typename T>
T testadd(T a, T b)
{
    return a + b;
}

template int testadd<int>(int,int);
//template double add<double>(double,double);

void template1_main()
{
}
