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
#include <memory>

using namespace std;

void shared_pointers_main()
{
    auto p = std::make_shared<int>(100);
    cout << *p << endl;

    struct test
    {
        int b = 100;
        auto t(int a ) {
            return a * 10 + b;
        };
    };
    auto p2 = std::make_shared<test>();
    cout << p2->t(1111) << endl;
    auto p3 = p2;
    cout << p3->t(2222) << endl;
    auto p4 = std::move(p3);
    cout << p4->t(3333) << endl;
    cout << "p3:" << p3->t(4444) << endl;
}
