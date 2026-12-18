//
//  my_timer_h
//  Created by hua fan on 2023-08-18.
//

#ifndef my_timer_h
#define my_timer_h

#include <chrono>

using namespace std;
using namespace std::chrono;

class TimerClock
{
public:
    TimerClock() : _start (high_resolution_clock::now()) {}
    ~TimerClock() = default;

    double get_seconds()
    {
        return get_micro_seconds() * 0.000001;
    }

    double get_milliseconds()
    {
        return get_micro_seconds() * 0.001;
    }

    long long get_micro_seconds()
    {
        return duration_cast<microseconds> (high_resolution_clock::now() - _start).count();
    }

private:
    time_point<high_resolution_clock> _start;
};

#endif /* my_timer_h */
