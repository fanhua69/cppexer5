//
//  throw_main.cpp
//  testcpp3
//
//  Created by hua fan on 2023-12-27.
//
#include <stdio.h>
#include <functional>
#include <algorithm>
#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <chrono>
#include <deque>
#include <stack>
#include <string>
#include <utility>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

void foo()
{
    try
    {
        throw 123;
    }
    catch (const std::exception& e)
    {
        cout << e.what() << endl;
    }
}

void throw_main_main()
{
    try
    {
        foo();
    }
    catch(int n)
    {
        cout << "Caught" << endl;
    }

}
