//
//  time_t_test.cpp
//  testcpp2
//
//  Created by hua fan on 2023-08-21.
//
#include <stdio.h>
#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <algorithm>
#include <time.h>
#include <chrono>
#include <deque>
#include <stack>
#include <string>
#include <utility>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

#define __STDC_WANT_LIB_EXT1__ 1


void time_t_test()
{
    time_t a;
    time(&a);

    cout << ctime(&a) << endl;


    for(int i = 0; i< 2009119999; i++)
    {
        int a = 12*123*23;
    }

    time_t b;
    time(&b);
    cout << "seconds: " << b - a << endl;


}

void time_t_test_main()
{
}
