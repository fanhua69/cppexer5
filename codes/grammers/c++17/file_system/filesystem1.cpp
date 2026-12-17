//
//  filesystem1.cpp
//  testcpp3
//
//  Created by hua fan on 2025-06-22.
//
#include <iostream>
#include <filesystem>
#include <vector>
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
#include "print.h"
#include <list>

using namespace std;

void filesystem1_main()
{
    const string path = "/Users/huafan/";
    std::filesystem::recursive_directory_iterator it(path), itend;
    while(it != itend)
    {
        try{
            cout << it.depth() << endl;
            cout << it->path() << endl;
            ++it;
        }
        catch(const std::filesystem::filesystem_error &e)
        {
            
        }
    }
    
    
}
