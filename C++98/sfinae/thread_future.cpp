//
//  thread_future.cpp
//  testcpp3
//
//  Created by hua fan on 2025-10-24.
//
#include <iostream>
#include <future>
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

void worker(std::promise<int> p, int n)
{
    int result = n * 2;
    p.set_value(result);
}

void thread_future_main()
{
    std::promise<int> p;
    std::future<int> f = p.get_future();
    
    std::thread t(worker, std::move(p), 111);
    cout << f.get() << endl;
    t.join();
}
