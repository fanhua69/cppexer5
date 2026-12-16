//
//  functor.cpp
//  testcpp3
//
//  Created by hua fan on 2024-01-13.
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

class FuncObjType
{
    public:
        template <typename ...Args>
        void operator ()(int m, Args... args)
        {
            cout << "hello " << endl;
            cout << m << endl;
            cout << (args / ...) << endl;
        }

        int n;
};

consteval int sqr(int n)
{
    return n * n;
}

void functor_main()
{
    FuncObjType t;
    t(1,2,3);

    int n = 12;
    constexpr int r = sqr(10);
    cout << r << endl;
}

