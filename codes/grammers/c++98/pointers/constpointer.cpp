//
//  constpointer.cpp
//  testcpp2
//
//  Created by hua fan on 2023-08-24.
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

void pointertest()
{
    int i= 0;
    int * const p = &i;

    *p = 2;

    cout << i << endl;


    const int a = 3;
    const int *p2 = &a;

}

void constpointer_main()
{
}
