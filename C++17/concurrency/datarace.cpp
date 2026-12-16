//
//  datarace.cpp
//  cppexer5
//
//  Created by hua fan on 2026-10-25.
//
#include <iostream>
#include <thread>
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

int counter = 0;


void datarace_main()
{
    std::thread writer([] {
        for (int i = 0; i < 100'000'000; ++i) {
            counter = i;
        }
    });

    std::thread reader([] {
        for (int i = 0; i < 100'000'000; ++i) {
            int value = counter;
            (void)value;
        }
    });

    writer.join();
    reader.join();

    std::cout << "Final counter: " << counter << '\n';
}
