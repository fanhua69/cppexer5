//
//  resourceManager.cpp
//  testcpp3
//
//  Created by hua fan on 2024-11-10.
//
#include <string>
#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
#include <set>
#include <stdio.h>
#include <algorithm>
#include <chrono>
#include <deque>
#include <stack>
#include <utility>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

class Person
{
public:
    Person(string name): pName_ (new string(name))
    {}

    ~Person()
    {
        cout << "Person deleted:" << pName_ << endl;
        delete pName_;
    }

    void printName()
    {
        cout << pName_ <<endl;
    }

    string* pName_;

};

void resourceManager_main()
{
    vector<Person> persons;
    persons.push_back(Person("George"));
    persons.front().printName();
    cout <<  " bye " << endl;
}

