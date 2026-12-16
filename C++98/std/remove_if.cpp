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

void remove_if_main()
{
    int values[] {1,2,3,4,5,6};

    auto r = std::remove_if(std::begin(values), std::end(values), [](int x){return x % 2 == 0;});
    printc(values);
}
