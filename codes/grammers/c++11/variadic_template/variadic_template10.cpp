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

namespace
{

struct Sum
{
    int total = 0;
    void operator()(int x) { total += x;}
};

template <typename ...Args>
void print(Args ...args)
{
    (cout << ... << args);
}

template <typename T, typename ...Args>
void print2(T t, Args ...args)
{
    cout << sizeof...(args) << endl;
    cout << t ;
    ((cout << ", " << args),...);
    cout << endl;
    
    (cout << ... << args);
}

void foo( int & n)
{
    cout << "left reference :" << n << endl;
}

void foo(int &&n)
{
    cout << "right value reference:" << n << endl;
}

template <typename T>
void transfer(T && t)
{
    foo(static_cast<T&&>(t));
    //foo(std::forward<T> (t));
}

template <typename T>
auto addable(T a, T b) -> decltype(a+b)
{
    cout << a + b << endl;
    return a + b;
}

template <typename T>
void addable(T a, T b)
{
    cout << "not addable    " << endl;
}

}

void variadic_template10_main()
{
}
