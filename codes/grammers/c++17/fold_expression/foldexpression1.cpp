//
//  foldexpression1.cpp
//  testcpp3
//
//  Created by hua fan on 2025-06-26.
//
#include <iostream>
#include "foldexpression1.h"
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

template <typename ... Args>
void test (Args... args)
{
    ((printf("%d ", args)), ...);
    cout << endl;
    cout << (... + args) << endl;
    cout << (args + ...) << endl;
}

void foldexpression1_main()
{
    test(1,2,3,4,5);
}
