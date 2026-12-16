//
//  for.cpp
//  testcpp2
//
//  Created by hua fan on 2023-08-31.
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

void for_main()
{
    vector<int> v{1,2,3,4,5};
    for(int i =0; i<v.size(); i++)
    {
        cout << v[i] << endl;
        v.insert(v.end(), i*2);
    }
}

