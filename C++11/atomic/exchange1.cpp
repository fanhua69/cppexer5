//
//  exchange1.cpp
//  testcpp3
//
//  Created by hua fan on 2025-10-27.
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

atomic<bool> lk;
std::atomic<size_t> loops{0};

void mylock()
{
    while(lk.exchange(true))
    {}

}

void inc_atomic()
{
    std::size_t c = loops.load(std::memory_order_relaxed);
    while(c < INT_MAX - 1)
    {
        if(loops.compare_exchange_weak(c, c+1,
                                   std::memory_order_acq_rel,
                                   std::memory_order_relaxed))
        {
            return;
        }
    }
}

void exchange1_main()
{
    for(size_t i  = 0; i < 1000; ++i)
    {
        cout << i << endl;
        inc_atomic();
    }
    
    size_t n = loops.load(std::memory_order_acquire);
}
