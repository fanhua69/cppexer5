//
//  compare_exchange_weak.cpp
//  testcpp3
//
//  Created by hua fan on 2024-01-01.
//
#include <stdio.h>
#include <mutex>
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

template <typename T>
class lock_free_stack
{
private:
    struct node
    {
        T data;
        node *next;

        node(T const &data_) : data(data_)
        {
        }
    };

    std::atomic<node*> head;

public:
    void push(T const &data)
    {
        node *const new_node = new node(data);
        new_node->next = head.load();
        while(!head.compare_exchange_weak(new_node->next, new_node))
        {};
    }
};

void compare_exchange_weak_main()
{
}
