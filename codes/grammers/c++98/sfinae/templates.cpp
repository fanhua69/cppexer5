//
//  templates.cpp
//  testcpp3
//
//  Created by hua fan on 2025-10-23.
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

struct A
{
    static int value;
};
int A::value = 0;

struct B{};

template <typename T>
int foo(decltype(T::value)*)
{
    cout << "has value" << endl;
    return 0;
}

template <typename T>
int foo(...)
{
    cout << "no value"<< endl;
    return 1;
}
}

void sfinae_templates_main()
{
    cout << foo<A>(nullptr) << endl;
    cout << foo<B>(nullptr) << endl;
}
