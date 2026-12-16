//
//  requires.cpp
//  testcpp3
//
//  Created by hua fan on 2024-01-13.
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

template<class T>
concept Check = requires
{
    T().clear();
};

template <typename T>
static void print(T t) requires std::is_integral_v<T>
{
    cout << t << endl;
}

template <Check T>
struct G{};



void requires_main()
{
    G<std::vector<char>> x;
    G<std::string> y;

    string z("dsafdsafsd");
    cout << z << endl;
    z.clear();
    cout << z << endl;

}
