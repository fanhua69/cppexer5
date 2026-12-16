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

void string_view_main()
{
    std::string s = "Hello World";
    std::string_view c(s);
    c = c.substr(1);
    cout << c << endl;
}
