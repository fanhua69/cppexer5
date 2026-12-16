//
//  regex_5.cpp
//  testcpp3
//
//  Created by hua fan on 2024-11-11.
//
#include <regex>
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

void regex_5_main()
{
    string str;

    while(true)
    {
        cin >> str;
        regex e("abc*");
        bool match = regex_match(str, e);
        cout << (match ? "Matched":"Not match" ) << endl << endl;
    }
}
