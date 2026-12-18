#include "headers.h"

namespace // === compiling unit namespace start
{

} // === compiling unit namespace end

void reverse_iterator_main()
{
    std::string s = "abcdef";
    auto s2 = std::string(s.rbegin(), s.rend());
    auto s3 = std::string(s.rbegin(), s.rend());
    cout << s2 << endl;
}
