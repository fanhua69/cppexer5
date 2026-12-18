//
//  main.cpp
//
//  Created by hua fan on 2025-11-27.

#include "headers.h"

// === scp declarations start
void pack_main();
// === scp declarations end

int main(int argc, const char * argv[])
{
    std::chrono::system_clock::time_point t1 = std::chrono::system_clock::now();
    time_t tt1 = std::chrono::system_clock::to_time_t(t1);
    print_thick_line();
    cout << "Start Time: " << std::ctime(&tt1);
    print_thin_line();
    
    pack_main();

    cout << endl;
    print_thin_line();
    std::chrono::system_clock::time_point t2 = std::chrono::system_clock::now();
    time_t tt2 = std::chrono::system_clock::to_time_t(t2);
    cout << "End  Time :" << std::ctime(&tt2);
    cout << "Cost Time :" << duration_cast<std::chrono::milliseconds>(t2 - t1)  << endl;
    print_thick_line();
    return 0;
}
