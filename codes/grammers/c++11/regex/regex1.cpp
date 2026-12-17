//
//  regex1.cpp
//  testcpp3
//
//  Created by hua fan on 2025-10-01.
//
#include <iostream>
#include <regex>
#include <iterator>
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

void regex1_main()
{
    const std::string text = "C++11, C++14, C++17";
    std::regex cpp_version_regex ("C\\+\\+\\d+");
    auto begin = std::sregex_iterator(text.begin(), text.end(), cpp_version_regex);
    auto end = std::sregex_iterator();
    cout << "all : " << std::distance(begin, end) << endl;

    for(std::sregex_iterator it = begin ; it != end; ++it)
    {
        std::smatch m = *it;
        std::string ms = m.str();
        cout << ms << endl;
    }
    
    cout << "all : " << std::distance(begin, end) << endl;
    
    
    
}
