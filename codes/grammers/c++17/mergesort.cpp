//
//  mergesort.cpp
//  testcpp3
//
//  Created by hua fan on 2025-09-11.
//
#include <iostream>
#include <vector>
#include <queue>
#include <functional>
#include <thread>
#include "print.h"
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
#include <list>

using namespace std;

std::vector<int> merge(vector<vector<int>> &arr)
{
    int N = arr.size();
    std::vector<int> res;
    std::priority_queue<pair<int,int>, vector<pair<int,int>>, std::greater<>> q;

    vector<int> indexs(N, 0);
    for(int i = 0; i < N; i++)
    {
        q.push(pair<int,int>(arr[i][indexs[i]], i));
    }
    
    while(!q.empty())
    {
        auto [v, j] = q.top();
        q.pop();
        res.push_back(v);
        indexs[j]++;

        if(indexs[j] < arr[j].size())
        {
            q.push({arr[j][indexs[j]], j});
        }
    }

    return res;
}

void mergesort_main()
{
    std::vector<int> v1{1,2,3,7,8,9};
    std::vector<int> v2{4,5,6};
    std::vector<int> v3{4,5,6};
    
    vector<vector<int>> p{v1,v2, v3};
    auto v = merge(p);
    printc(v);
}
