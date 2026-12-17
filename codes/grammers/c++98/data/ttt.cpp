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

void ttt_main()
{
    std::unordered_map<int, string> m;
    m[1] = "asdfsda";
    m[2] = "dsafsdfa";

    vector<int> s{1,2,3,4};
    printc(s);
    printc(m);
}
