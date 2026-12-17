//
//  mytimer.cpp
//  testcpp2
//
//  Created by hua fan on 2023-08-22.
//
#include "mytimer.hpp"
#include "thread"
#include <iostream>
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

void mytimer_main()
{
    mytimer _time;
    _time.update();

    this_thread::sleep_for(seconds(1));

    cout << _time.getSecond();
}

