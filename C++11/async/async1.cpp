#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <future>
#include <chrono>
#include <thread>
#include <set>
#include <stdio.h>
#include <algorithm>
#include <deque>
#include <stack>
#include <string>
#include <utility>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

std::mutex mu;

void worker(std::promise<int> promise)
{
    promise.set_value(123);
}

void C__11_async_async1_main()
{
    std::future future = std::async(std::launch::async, [](){return 33;});
    for(int i = 1; i < 10; i++)
    {
        {
            std::lock_guard lk(mu);
            cout << "Thread" << std::this_thread::get_id() <<  "Main:" << i << endl;
        }
        std::this_thread::sleep_for(1ms);
    }

    std::promise<int> p;
    auto f = p.get_future();
    std::future f2 = std::async(worker, std::move(p));

    auto t = f.get();
    cout << t << endl;
}
