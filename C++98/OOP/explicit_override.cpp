//
//  explicit_override.cpp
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

class Base
{
    public:
        virtual void func() = 0;
};

class Derived final: public Base
{
    public :
        void func() override
        {
            int a = 0;
        } ;
};

//class Derived3 : public Derived    // invalid , since Derived is final
//{
//    public :
//
//};

void explicit_override_main()
{
}
