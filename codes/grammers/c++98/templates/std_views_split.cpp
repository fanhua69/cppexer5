//
//  std_views_split.cpp
//  testcpp3
//
//  Created by hua fan on 2024-01-17.
//
#include <iomanip>
#include <stdio.h>
#include <ranges>
#include <string_view>
#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <algorithm>
#include <chrono>
#include <deque>
#include <stack>
#include <utility>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

class SomeData
{
public:
  // ...
    const std::vector<int>& Get() const { return data_; }
    private:
        std::vector<int> data_;
};

SomeData Foo()
{
    return SomeData();
}

void std_views_split_main()
{
    using namespace std::literals;

    // returns the original string (not splitted)
    auto splittedWords1 = std::views::split("one:.:two:.:three", ":.:");

    string s = "sasdfsdf";
    cout << std::quoted(s) << endl;
    cout << s << endl;
    cout << std::string_view(s) << endl;

    for (const auto word : splittedWords1)
       // cout << *word << endl;
        std::cout << std::quoted(std::string_view(word));

    std::cout << std::endl;

    auto f = Foo();
    for (int v: f.Get())
    {
        std::cout << v << ',';
    }

}
