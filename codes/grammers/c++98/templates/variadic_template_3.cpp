//
//  variadic_template_3.cpp
//  testcpp3
//
//  Created by hua fan on 2024-01-10.
//

// Fold Expression c++17

#include "headers.h"

namespace // === compiling unit namespace start
{

template <typename  ...Args>
auto Output2(int a, Args... args)
{
    return (args + ... + a);
}

} // === compiling unit namespace end

void variadic_template_3_main()
{
    cout << Output2(1,2,3,4) << endl;
}
