//
//  pack.cpp
//  testcpp3
//
//  Created by hua fan on 2023-12-26.
//
#include <stdio.h>
#include <iostream>
#include <type_traits>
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

#pragma pack(push, 1)
#pragma pack(show)

struct A
{
    char a;
    int b;
    char d[11];
    char c;
};

#pragma pack(pop)

void pack_main()
{
    cout << sizeof(int) << endl;
    cout << sizeof(A) << endl;
    cout << alignof(A) << endl;
    cout << "alv :" << std::alignment_of<A>::value << endl;
    cout << std::alignment_of<A>() << endl;
    
}
