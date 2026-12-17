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

void value_conversion_main()
{
    int i = std::stoi("123");
    cout << i << endl;
    double d = std::stod("2.2134");
    cout << d << endl;
    double dd  = 234.43214323;
    auto s = std::to_string(dd);
    cout << s << endl;
}
