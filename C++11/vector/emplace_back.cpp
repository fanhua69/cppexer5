//
//  emplace_back.cpp
//  testcpp3
//
//  Created by hua fan on 2024-02-21.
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

class emplace_test
{
public:
    emplace_test(int num) : num(num)
    {
        cout << num << endl;
        cout << "constructor..." << endl;
    }

    emplace_test(const emplace_test &other) : num(other.num)
    {
        cout << num << endl;
        printc("copy constructor...");
    }

    emplace_test(emplace_test &&other) : num(other.num)
    {
        cout << num << endl;
        printc("move copy constructor...");
    }

    int num;
};

void emplace_back_main()
{
    printc("=====================");
    printc("emplace_back");
    vector<emplace_test> v;
    v.emplace_back(3);

    printc("=====================");
    printc("push_back");
    vector<emplace_test> v2;
    v2.push_back(2);

    vector<int> demo1{1,2};
    vector<int> demo2{3,4};

    demo1.emplace(demo1.end(), 3);
    demo1.insert(demo1.begin()+1,  demo2.begin(), demo2.end());
    printc(demo1);


    cout << endl;
    demo1.erase(std::remove(demo1.begin(), demo1.end(), 3),demo1.end());
    printc(demo1);

}
