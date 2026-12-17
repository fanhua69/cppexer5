//
//  async1.cpp
//  testcpp3
//
//  Created by hua fan on 2025-07-23.
//
#include <iostream>
#include <thread>
#include <future>
#include "print.h"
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
#include <list>

using namespace std;

int testasync(int a)
{
    printc("Thread id in the async function:");
    cout << "getting into testasync" << endl;
    std::this_thread::sleep_for(2110ms);
    cout << "slept int testasync" << endl;
    
    return a * 10;
}

void concurrency_async_async1_main()
{
    printc("Thread id in the Main function:");

    std::future<int> f = std::async(std::launch::deferred, testasync, 10);
    
    
    cout << "after calling async" << endl;
    f.wait();
    
    int n = f.get();
    cout << "after f.get: " << n << endl;
}
