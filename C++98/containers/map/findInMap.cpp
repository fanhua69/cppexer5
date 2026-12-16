//
//  findInMap.cpp
//  testcpp2
//
//  Created by hua fan on 2023-09-12.
//
#include <stdio.h>
#include "print.h"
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
#include <list>

using namespace std;

void findInMap()
{
    map<int,int> m{{1,11},{2,22}};

    auto it = m.find(13);

    int n = it==m.end()?-1: it->second;

    cout << n << endl;

    printc(m);

}

void findInMap_main()
{
}
