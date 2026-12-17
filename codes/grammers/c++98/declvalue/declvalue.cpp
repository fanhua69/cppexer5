//
//  declvalue.cpp
//  testcpp3
//
//  Created by hua fan on 2025-11-22.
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

namespace
{
struct X {
    X(){};
    X(const X&) = delete;
    X(X&& ) = delete;
    ~X() { cout << "X is destructed" << endl;}
    int foo() const &&
    {
        return 42;
    }
};
}

void declvalue_main()
{
    X x;
    cout << typeid(decltype(declval<X>().foo())).name() << endl;
}
