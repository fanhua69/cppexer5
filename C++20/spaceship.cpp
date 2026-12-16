//
//  spaceship.cpp
//  testcpp3
//
//  Created by hua fan on 2025-09-23.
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

void spaceship_main()
{
    float a = 1;
    float b = 2;
    std::partial_ordering c = a <=> b;
    int *p = reinterpret_cast<int*>(&c);
    if (c < 0)
        cout << "less:" << endl;
    cout << *p << endl;

}
