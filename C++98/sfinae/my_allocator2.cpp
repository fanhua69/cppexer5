//
//  my_allocator2.cpp
//  testcpp3
//
//  Created by hua fan on 2025-10-24.
//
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
#include <string>
#include <utility>
#include <unordered_set>
#include "print.h"
#include <list>

using namespace std;

namespace
{
template <typename T>
class MyAllocator
{
public:
    using value_type = T;
    
    MyAllocator() noexcept = default;
    
    template<typename U>
    MyAllocator(const MyAllocator<U>&) noexcept
    {}
    
    T * allocate(size_t n) noexcept {
        return static_cast<T*>(::operator new (n * sizeof(T)));
    }
    
    void deallocate(T *p, std::size_t n) noexcept
    {
        ::operator delete(p);
    }
};
}

void my_allocator2_main()
{
}
