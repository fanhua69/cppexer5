//
//  thread_with_promise.cpp
//  testcpp3
//
//  Created by hua fan on 2025-11-07.
//
#include <iostream>
#include <future>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <stdio.h>
#include <algorithm>
#include <thread>
#include <chrono>
#include <deque>
#include <stack>
#include <string>
#include <utility>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

namespace
{

int func(float f)
{
    return f* 10;
}

}

void thread_with_promise_main()
{
    std::packaged_task<int(float)> p(func);
    std::future<int> fu = p.get_future();
    
    std::thread t(std::move(p),1234.234f);
    
    int n = fu.get();
    cout << n << endl;
    t.join();
}
