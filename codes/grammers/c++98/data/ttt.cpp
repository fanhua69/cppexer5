#include "headers.h"

namespace // === compiling unit namespace start
{

} // === compiling unit namespace end

void ttt_main()
{
    std::unordered_map<int, string> m;
    m[1] = "asdfsda";
    m[2] = "dsafsdfa";

    vector<int> s{1,2,3,4};
    printc(s);
    printc(m);
}
