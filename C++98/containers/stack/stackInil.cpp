//
//  stackInil.cpp
//  testcpp2
//
//  Created by hua fan on 2023-09-07.
//
#include <stdio.h>
#include "print.h"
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
#include <list>

using namespace std;

void stackInit()
{
    std::vector<int> v(10,-1);

    std::stack<int,vector<int>> myStack(v);
    myStack.push(1);
    myStack.push(2);

    printc(myStack);



}

void stackInil_main()
{
}
