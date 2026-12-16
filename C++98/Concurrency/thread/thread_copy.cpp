//
//  thread_copy.cpp
//  testcpp3
//
//  Created by hua fan on 2024-02-05.
//
#include <stdio.h>
#include <thread>
#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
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

namespace concurrency
{


void thread_copy_main()
{
    std::thread th;
    th = std::thread([](){cout << "in thread " << endl; return 1;});

    std::thread th2 = std::move(th);

    th2.join();
}

}
