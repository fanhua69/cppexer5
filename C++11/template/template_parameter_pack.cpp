//
//  template_parameter_pack.cpp
//  cppexer5
//
//  Created by hua fan on 2026-11-24.
//
#include <iostream>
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

template <class... Ts>
struct TypeList {
    static constexpr std::size_t size = sizeof...(Ts);
    static constexpr bool all_integral = (std::is_integral_v<Ts> && ...);
    static constexpr bool has_int = (std::is_same_v<Ts, int> || ... );
    template<class T>
    static constexpr bool contains = (std::is_same_v<Ts, T> || ...);
};

void template_parameter_pack_main()
{
    TypeList<int, double, std::string> t;
    cout << t.size << " , " << t.all_integral << endl;
    
    cout << t.has_int << endl;
    cout << TypeList<int, std::string, double>::contains<std::string> << endl;
    cout << t.contains<int> << endl;
    
    using mytypes = TypeList<int, double> ;
    cout << mytypes::contains<int>  << endl;
}
