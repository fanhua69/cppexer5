//
//  find_longest_substr.cpp
//  testcpp3
//
//  Created by hua fan on 2025-10-30.
//
#include <iostream>
#include <map>
#include <vector>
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

size_t find_longest_substr(const string &s1)
{
    std::map<char,int> m;
    size_t ml = 0;
    size_t left = 0, right = 0;
    while(right < s1.size())
    {
        char c = s1[right];
        while(m[c]>0)
        {
            char cl = s1[left++];
            m[cl]--;
            if(m[cl] == 0)
            {
                m.erase(cl);
            }
        }
        
        m[c]++;
        right++;
        ml = max(ml, right - left);
    }
    
    return ml;
}

void find_longest_substr_main()
{
    cout << find_longest_substr("abcbcdefgabc") << endl;
}
