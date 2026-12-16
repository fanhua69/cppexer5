//
//  templates.cpp
//  testcpp2
//
//  Created by hua fan on 2023-09-03.
//
#include <stdio.h>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <algorithm>
#include <iostream>
#include <chrono>
#include <deque>
#include <stack>
#include <string>
#include <utility>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

template <int N>
int multipleN(int x)
{
    return x*N;
}

class ts
{
public:
    int m;
    int n;
    double d;
};

void c__98_templates_templates_main()
{


    ts *pp = (ts*)malloc(sizeof(ts)  * 1000);
    for(int  i =0; i<1000; i++)
        cout << pp[i].d <<",";

    try
    {
        pp = new ts[10];
    }
    catch(exception &e)
    {
        cout << e.what() << endl;
    }

    cout << pp << endl;


}

void templates_main()
{
}
