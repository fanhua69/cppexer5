//
//  main.cpp
//
//  Created by hua fan on 2025-11-27.

#include "headers.h"

#include "my_timer.h"  // TimerClock

// === scp declarations start
void test_main();
// === scp declarations end

int main(int argc, const char * argv[])
{
    TimerClock timer;
    print_thick_line();
    cout << "Start Time: " << timer.start_time_str();
    print_thin_line();

    test_main();

    cout << endl;
    print_thin_line();
    cout << "End  Time :" << timer.now_time_str();
    cout << "Cost Time :" << timer.get_milliseconds() << " ms" << endl;
    print_thick_line();
    return 0;
}
