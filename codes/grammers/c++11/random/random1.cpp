//
//  random1.cpp
//  testcpp3
//
//  Created by hua fan on 2025-10-01.
//
#include <iostream>
#include <random>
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

void random1_main()
{
    std::random_device rd;
    cout << rd() << endl;
    cout << rd() << endl;
    cout << rd() << endl;
    
    std::mt19937 rng(rd());
    std::uniform_int_distribution<int> dist(1,10);
    for(int i = 0; i < 5; ++i)
    {
        cout << dist(rd) << endl;
    }
}
