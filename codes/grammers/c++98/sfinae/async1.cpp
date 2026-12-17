//
//  async1.cpp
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

namespace
{
int worker(int n)
{
    for(int i = 0; i < n ; i++)
    {
        cout << i << endl;
    }
    return n * 100;
}

}

void sfinae_async1_main()
{
    std::future<int> f = std::async(std::launch::async, worker, 10);
    cout <<  f.get() << endl;
}
