//
//  printLine.cpp
//  testcpp3
//
//  Created by hua fan on 2024-03-31.
//
#include <stdio.h>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <algorithm>
#include <iostream>
#include <chrono>
#include <deque>
#include <stack>
#include <string>
#include <utility>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

constexpr int lineLength = 40;

void printThickLine()
{
    std::string s (lineLength, '=');
    cout << s << endl;
}

void printThinLine()
{
    std::string s (lineLength, '-');
    cout << s << endl;
}

