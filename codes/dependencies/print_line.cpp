//
//  printLine.cpp
//  testcpp3
//
//  Created by hua fan on 2024-03-31.
//

#include "headers.h"

constexpr int lineLength = 40;

void print_thick_line()
{
    std::string s (lineLength, '=');
    cout << s << endl;
}

void print_thin_line()
{
    std::string s (lineLength, '-');
    cout << s << endl;
}

