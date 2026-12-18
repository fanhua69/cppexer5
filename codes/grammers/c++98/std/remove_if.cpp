#include "headers.h"

namespace // === compiling unit namespace start
{

} // === compiling unit namespace end

void remove_if_main()
{
    int values[] {1,2,3,4,5,6};

    auto r = std::remove_if(std::begin(values), std::end(values), [](int x){return x % 2 == 0;});
    printc(values);
}
