#include "headers.h"

namespace // === compiling unit namespace start
{

} // === compiling unit namespace end

void value_conversion_main()
{
    int i = std::stoi("123");
    cout << i << endl;
    double d = std::stod("2.2134");
    cout << d << endl;
    double dd  = 234.43214323;
    auto s = std::to_string(dd);
    cout << s << endl;
}
