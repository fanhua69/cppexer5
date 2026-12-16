//
//  main.cpp
//  cppexer5
//
//  Created by hua fan on 2025-11-27.
#include "headers.h"
#include <chrono>
#include <iostream>

using namespace std;

int main(int argc, const char * argv[])
{
    std::chrono::system_clock::time_point t1 = std::chrono::system_clock::now();
    time_t tt1 = std::chrono::system_clock::to_time_t(t1);
    printThickLine();
    cout << "Start Time: " << std::ctime(&tt1);
    printThinLine();
    
    string_view_main();

    cout << endl;
    printThinLine();
    std::chrono::system_clock::time_point t2 = std::chrono::system_clock::now();
    time_t tt2 = std::chrono::system_clock::to_time_t(t2);
    cout << "End  Time :" << std::ctime(&tt2);
    cout << "Cost Time :" << duration_cast<std::chrono::milliseconds>(t2 - t1)  << endl;
    printThickLine();
    return 0;
}
