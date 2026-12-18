//
//  index_sequence3.cpp
//  testcpp3
//
//  Created by hua fan on 2024-03-30.
//

#include "headers.h"

namespace // === compiling unit namespace start
{

template<size_t... N>
void print(std::index_sequence<N...>)
{
    std::vector<int> res;

}

} // === compiling unit namespace end

void index_sequence3_main()
{
}
