//
//  atomic_int.cpp
//  testcpp3
//
//  Created by hua fan on 2023-12-27.
//
#include <stdio.h>
#include <atomic>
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

void thread_atomic_int_main()
{
    std::atomic_int a = 1;
    a.load();
    int n = a.fetch_add(20);
    cout << "fetch return: " << n << endl;
    std::atomic_int b = 55;
    auto c = a.exchange(b);
    cout << typeid(c).name() << endl;
    cout << typeid(a).name() << endl;
    cout << a << endl;
    cout << b << endl;
    cout << c << endl;

}
