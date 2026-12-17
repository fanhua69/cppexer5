//
//  dijkstra3.cpp
//  cppexer5
//
//  Created by hua fan on 2025-11-28.
//
#include <stdio.h>
#include <iostream>
#include <map>
#include <unordered_map>
#include <queue>
#include "print.h"
#include <vector>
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

//#include <functional>


namespace
{
    double dijkstra3(vector<vector<pair<int,int>>>& g, int source, int target)
    {
        std::priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> q;
        int N = g.size();
        vector<int> ws(N, INT_MAX);
        ws[source] = 0;
        q.push({0, source});
        
        while(q.size())
        {
            auto [w, u] = q.top();
            q.pop();
            if(w > ws[u]) continue;

            if(u == target)
                break;
            
            for(auto [ v, dv ] : g[u])
            {
                int d = w + dv;
                if(d < ws [v])
                {
                    ws[v] = d;
                    q.push({ws[v], v});
                }
            }
        }
        
        return ws[target];
        
    }

}

void dijkstra3_main()
{
    vector<vector<pair<int,int>> >g =
    {
        {{1,1},{2,2}},
        {{2,3}},
        {{3,2}},
        {}
    };
    
    auto d = dijkstra3(g,0 , 3);
    
}
