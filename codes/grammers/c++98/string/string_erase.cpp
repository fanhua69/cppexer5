//
//  string_erase.cpp
//  testcpp3
//
//  Created by hua fan on 2025-09-19.
//
#include <iostream>
#include "print.h"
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
#include <list>

using namespace std;

void string_erase_main()
{
    string s="1234567";
    s.erase(1,3);
    printc(s);
    
    int a = 1;
    a = a++;
    cout << a << endl;
    
    a = 1;
    int b = a+++a;
    cout << b << endl;
}
