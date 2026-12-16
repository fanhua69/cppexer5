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

void reverse_iterator_main()
{
    std::string s = "abcdef";
    auto s2 = std::string(s.rbegin(), s.rend());
    auto s3 = std::string(s.rbegin(), s.rend());
    cout << s2 << endl;
}
