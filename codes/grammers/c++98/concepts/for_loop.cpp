//
//  for_loop.cpp
//  testcpp3
//
//  Created by hua fan on 2024-02-18.
//
#include <stdio.h>
#include "print.h"
#include <list>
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

using namespace std;

string getString()
{
    cout << "Get String : " << endl;
    return "abcde";
}

void concepts_for_loop_main()
{
    std::list<int> l{1,2,3,4,5};
    std::list<int> l2{6,7,8,9,10};
    auto it = l.end();
    l.splice(it, l2);

    printc(l);
    cout << "over" << endl;
    printc(l2);
}

