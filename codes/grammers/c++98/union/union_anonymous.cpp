//
//  union_anonymous.cpp
//  testcpp3
//
//  Created by hua fan on 2023-12-29.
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

void union_anonymous_main()
{
    union
    {
        int a;
        const int *p;
    };

    a = 1;
    int b = 10;
    p = &a;
    cout << p << endl;
    cout << a << endl;
    cout << *p << endl;
}
