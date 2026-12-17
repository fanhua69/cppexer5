//
//  unique_pointer.cpp
//  testcpp3
//
//  Created by hua fan on 2024-01-05.
//
#include <stdio.h>
#include <memory>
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

auto f(std::unique_ptr<int> ptr)
{
    *ptr = 32;
    return ptr;  // This is valid since "copy elision"
}

void unique_pointer_main()
{
    auto ptr = std::make_unique<int>();
    ptr = f(std::move(ptr));  // unique_ptr is not copiable
}
