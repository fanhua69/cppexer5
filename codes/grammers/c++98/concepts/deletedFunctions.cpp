//
//  deletedFunctions.cpp
//  testcpp3
//
//  Created by hua fan on 2024-11-13.
//
#include <iostream>
#include <map>
#include <vector>
#include <unordered_map>
#include <set>
#include <stdio.h>
#include <algorithm>
#include <chrono>
#include <deque>
#include <stack>
#include <string>
#include <utility>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

class OpenFile
{
public:

    OpenFile(string filename)
    {
        m_name = filename;
        cout << "open a file:" << filename  << endl;
    }
    OpenFile()
    {
        int m = 0;
    };
    OpenFile & operator = ( const OpenFile&o)
    {
        //int m=0;
        return *this;
    }

    OpenFile(const OpenFile &o)
    {
        int m = 0;
    }

    OpenFile(const OpenFile &&o)
    {
        //m_name = std::move(o.m_name);

    }
    OpenFile(OpenFile &&o)
    {
        //m_name = std::move(o.m_name);

    }
    OpenFile(OpenFile &o)
    {
        //m_name = std::move(o.m_name);

    }
    OpenFile & operator = (const OpenFile &&o)
    {
        //int m = 0;
        return *this;
    }
    string m_name;
};

void deletedFunctions_main()
{
    OpenFile f(OpenFile("test file"));
    cout << f.m_name << endl;
}

