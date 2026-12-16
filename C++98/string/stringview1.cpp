//
//  stringview1.cpp
//  testcpp2
//
//  Created by hua fan on 2023-11-10.
//
#include <stdio.h>
#include <string_view>
#include <string>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <algorithm>
#include <iostream>
#include <chrono>
#include <deque>
#include <stack>
#include <utility>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

void c__98_string_stringview1_main()
{
    std::string s = "hello world";
    std::string_view v{s};
    s[4] = 'H';
    cout << v << endl;
    cout << s << endl;

    string_view v2 = v.substr(1,2);
    cout << v2 << endl;
    cout << s << endl;
}

void stringview1_main()
{
}
