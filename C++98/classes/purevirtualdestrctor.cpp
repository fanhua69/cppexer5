//
//  purevirtualdestrctor.cpp
//  testcpp2
//
//  Created by hua fan on 2023-09-03.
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

class purevirtualDestructor
{
public:
virtual ~purevirtualDestructor()=0;
};

purevirtualDestructor::~purevirtualDestructor()
{}

class ff: public purevirtualDestructor
{
public:
~ff(){}

};

ff f;

void purevirtualdestrctor_main()
{
}
