//
//  static_assert.cpp
//  testcpp3
//
//  Created by hua fan on 2024-02-24.
//
#include <stdio.h>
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

void static_assert_main()
{
    static_assert(true, "asserted to be true");
    constexpr int i = 2;
    static_assert(i > 1);

    auto x = {3,4,5};
    cout << typeid(x).name() << endl;
}


