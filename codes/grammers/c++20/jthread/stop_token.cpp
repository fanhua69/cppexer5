//
//  stop_token.cpp
//  testcpp3
//
//  Created by hua fan on 2025-09-08.
//

#include "headers.h"

namespace // === compiling unit namespace start
{

template <integral T>
T sum(T a, T b)
{
    return a + b;
}

} // === compiling unit namespace end

void stop_token_main()
{
    cout << sum(1,2) << endl;
}
