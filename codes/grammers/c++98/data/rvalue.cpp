//
//  rvalue.cpp
//  testcpp2
//
//  Created by hua fan on 2023-11-11.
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

string getName()
{
    return "aaaa";
}

void rvalue_main()
{
    string &&s = getName();
    s = "sdafs";

    string &&s2 =  getName();

    string *p = &s;
    cout << p << endl;
    cout << *p << endl;
    s[1]='b';
    cout << *p << endl;
    cout << &s2 << endl;
    *p = "asdf";
    cout <<*p << endl;
    cout << s << endl;

}
