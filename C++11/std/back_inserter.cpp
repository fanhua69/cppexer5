#include <stdio.h>
#include <string>
#include <utility>
#include <algorithm>
#include <iostream>
#include <vector>
#include <deque>
#include <stack>
#include <list>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <chrono>
#include "print.h"

using namespace std;

void back_inserter_main()
{
    std::vector<int> values{1,2,3,4,5,6};
    std::vector<int> result;

    std::transform(values.begin(), 
                    values.end(), 
                    std::inserter(result, result.end()),
                    [](int x) {
                        return x *x ;
                    }
                );

    printc(values);
    printc(result);

}
