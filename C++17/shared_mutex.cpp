//
//  shared_mutex.cpp
//  testcpp3
//
//  Created by hua fan on 2025-09-08.
//
#include <iostream>
#include <thread>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <stdio.h>
#include <algorithm>
#include <shared_mutex>
#include <chrono>
#include <deque>
#include <stack>
#include <string>
#include <utility>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

std::shared_mutex shared_mutex_mu;
string shared_mutex_data;

void reader()
{
    std::shared_lock<std::shared_mutex> lock(shared_mutex_mu);
    auto s = shared_mutex_data;
}

void writer()
{
    std::unique_lock<shared_mutex> lk(shared_mutex_mu);
    shared_mutex_data = "aaaa";
}
    
void shared_mutex_main()
{
    thread t2[10];
    for(int i = 0; i < 10; i++)
        t2[i] = thread(reader);

    thread tw[10];
    for(int i =0;i < 10; i++)
        tw[i] = thread(writer);
    
    for(int i = 0; i  < 10; i ++)
    {
        t2[i].join();
        tw[i].join();
    }

    
}
