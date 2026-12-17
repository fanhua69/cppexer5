//
//  explicit_delete_default_constructor.cpp
//  testcpp3
//
//  Created by hua fan on 2024-01-29.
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

class Magic
{
    public:
        Magic() = default;
        Magic(int m) {};
        Magic& operator = (const Magic &) = delete;
};

void explicit_delete_default_constructor_main()
{
}
