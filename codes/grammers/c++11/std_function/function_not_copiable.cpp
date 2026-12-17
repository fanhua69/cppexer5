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
#include <functional>
#include <future>

using namespace std;

void function_not_copiable_main()
{
    auto p = std::make_unique<int>(42);
    //std::function<void()> f = [p = std::move(p)] {};   // error , std::unique_ptr is not copiable

    std::packaged_task<int()> pt([]{return 1;});
    //std::function<void()> g = std::move(pt);  // error : std::packaged_task is not copiable 
}
