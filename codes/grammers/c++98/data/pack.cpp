//
//  pack.cpp
//  testcpp3
//
//  Created by hua fan on 2023-12-26.
//

#include "headers.h"

#pragma pack(push, 1)
#pragma pack(show)

namespace // === compiling unit namespace start
{

struct A
{
    char a;
    int b;
    char d[11];
    char c;
};

} // === compiling unit namespace end

#pragma pack(pop)

void pack_main()
{
    cout << sizeof(int) << endl;
    cout << sizeof(A) << endl;
    cout << alignof(A) << endl;
    cout << "alv :" << std::alignment_of<A>::value << endl;
    cout << std::alignment_of<A>() << endl;
    
}
