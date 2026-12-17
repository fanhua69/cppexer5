//
//  for_loop.cpp
//  testcpp3
//
//  Created by hua fan on 2024-02-09.
//
#include <stdio.h>
#include <mutex>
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

struct Employee
{
    Employee(std::string id) : id(id) {}
    std::string id;
    std::vector<std::string> lunch_partners;

    std::mutex m;
    std::string output() const
    {
        std::string ret = "Employee " + id + " has lunch partners: ";
        for(auto n {lunch_partners.size()}; const auto &partner : lunch_partners)
            ret += partner + (--n ? ", " : "");
        return ret;
    }
};

void search_for_loop_main()
{
}
