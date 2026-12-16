//
//  findstring.cpp
//  testcpp3
//
//  Created by hua fan on 2025-06-30.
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

void findstring_main()
{
    string s = "abcdefghijklmnopqrstuvwxyz";
    size_t f = 0;
    do{
        auto p4 = s.find_first_of("cdefgh", f);
        if(p4 == string::npos)
            break;
        
        cout << "p4:" <<  p4 << " --> " << s[p4] << endl;
        f = p4 + 1;
    } while(true);
}
