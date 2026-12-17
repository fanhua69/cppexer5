#include <stdio.h>
#include <string>
#include <utility>
#include <algorithm>
#include <iostream>
#include <vector>
#include <deque>
#include <stack>
#include <list>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <chrono>
#include "print.h"

using namespace std;

int64_t find_min_path(vector<vector<int>> &graph, int from , int to)
{
    std::unordered_map<int, vector<pair<int,int>>> g;
    std::unordered_map<int, int> w;
    for(auto &v : graph)
    {
        g[v[0]].push_back({v[1], v[2]});
        w[v[0]] = INT_MAX;
        w[v[1]] = INT_MAX;
    }

    w[from] = 0;

    std::priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;
    pq.push({0, from});

    while(!pq.empty())
    {
        auto [weight, vertex] = pq.top(); pq.pop();
        if(weight > w[vertex])
            continue;

        for( auto &v : g[vertex])
        {
            int next_vertex = v.first;
            int weight_to_next_vertex = v.second;
            if(weight + weight_to_next_vertex >= w [next_vertex])
                continue;
            w[next_vertex] = weight + weight_to_next_vertex;
            pq.push({w[next_vertex], next_vertex});
        }
    }

    return w[to];
}

void dijkstra_3_main()
{
     vector<vector<int>> g = {
         {0, 1, 4},
         {0, 2, 1},
         {2, 1, 2},
         {1, 3, 1},
         {2, 3, 5}
     };
     cout << find_min_path(g, 0, 3) << endl; // 输出 4

}
