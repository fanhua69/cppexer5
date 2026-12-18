#include "headers.h"

namespace // === compiling unit namespace start
{

} // === compiling unit namespace end

void string_view_main()
{
    std::string s = "Hello World";
    std::string_view c(s);
    c = c.substr(1);
    cout << c << endl;
}
