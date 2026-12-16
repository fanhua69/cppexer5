//
//  dijkstra1.cpp
//  testcpp3
//
//  Created by hua fan on 2025-10-07.
//
#include <iostream>
#include <queue>
#include <unordered_map>
#include <vector>
#include <map>
#include <set>
#include <stdio.h>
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

int find_shortest_path(vector<vector<int>> &g, int from, int to)
{
    std::unordered_map <int,vector<pair<int,int>>> m;
    std::unordered_map <int, int> w;
    for(auto v: g)
    {
        m[v[0]].push_back({v[1], v[2]});
        w[v[0]] = INT_MAX;
        w[v[1]] = INT_MAX;
    }
    
    std::priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> distances;
    distances.push(make_pair(0, from));
    w[from] = 0;
    
    while(distances.size())
    {
        auto [weight, vertex] = distances.top(); 
        distances.pop();
        
        if(weight > w[vertex]) 
            continue;
        
        for(auto &p : m[vertex] )
        {
            if( w[vertex] + p.second <  w[p.first] )
            {
                w[p.first] = w[vertex] + p.second;
                distances.push({w[p.first], p.first});
            }
        }
    }
    
    return w[to];
}

void dijkstra1_main()
{
    vector<vector<int>> g = {
         {0, 1, 4},
         {0, 2, 1},
         {2, 1, 2},
         {1, 3, 1},
         {2, 3, 5}
     };
     cout << find_shortest_path(g, 0, 3) << endl; // 输出 4
}
