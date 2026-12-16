#pragma once

#include <iostream>
#include <vector>
#include <list>
#include <map>
#include <set>
#include <stack>
#include <queue>
#include <string>
#include <bitset>
#include <iterator>
#include <type_traits>

using namespace std;

template <typename T> struct is_printc_pair : std::false_type {};
template <typename T1, typename T2>
struct is_printc_pair<std::pair<T1, T2>> : std::true_type {};
template <typename T>
constexpr bool is_printc_pair_v = is_printc_pair<std::decay_t<T>>::value;

// 适配器：stack / queue / priority_queue
template <typename T> struct is_adapter : std::false_type {};
template <typename T, typename C> struct is_adapter<std::stack<T, C>> : std::true_type {};
template <typename T, typename C> struct is_adapter<std::queue<T, C>> : std::true_type {};
template <typename T, typename C, typename P>
struct is_adapter<std::priority_queue<T, C, P>> : std::true_type {};
template <typename T>
constexpr bool is_adapter_v = is_adapter<std::decay_t<T>>::value;

template <typename T>
void printc_one(const T &v)
{
    using D = std::decay_t<T>;

    if constexpr (std::is_array_v<T>)
    {
        using E = std::decay_t<std::remove_extent_t<T>>;
        constexpr bool flat = std::is_scalar_v<E> || std::is_same_v<E, string> || is_printc_pair_v<E>;
        auto first = std::begin(v);
        auto last = std::end(v);
        for (auto it = first; it != last; ++it)
        {
            printc_one(*it);
            if constexpr (flat)
                if (std::next(it) != last)
                    cout << ", ";
        }
        if constexpr (!flat) cout << endl;
    }
    else if constexpr (std::input_iterator<D>)
    {
        printc_one(*v);
    }
    else if constexpr (std::is_scalar_v<D> || std::is_same_v<D, string>)
        cout << v;
    else if constexpr (is_printc_pair_v<D>)
    {
        printc_one(v.first);
        cout << " - ";
        printc_one(v.second);
    }
    else if constexpr (is_adapter_v<D>)
    {
        D c = v;   // 拷贝后逐个弹出，不破坏原对象
        bool first = true;
        while (!c.empty())
        {
            if (!first) cout << ", ";
            first = false;
            if constexpr (std::is_same_v<D, std::stack<typename D::value_type, typename D::container_type>>
                       || !requires { c.front(); })
                printc_one(c.top());
            else
                printc_one(c.front());
            c.pop();
        }
    }
    else
    {
        using E = std::decay_t<decltype(*v.begin())>;
        constexpr bool flat = std::is_scalar_v<E> || std::is_same_v<E, string> || is_printc_pair_v<E>;

        for (auto it = v.begin(); it != v.end(); ++it)
        {
            printc_one(*it);
            if constexpr (flat)
                if (std::next(it) != v.end())
                    cout << ", ";
        }
        if constexpr (!flat) cout << endl;
    }
}

template <typename... Ts>
void printc(const Ts&... args)
{
    ((printc_one(args), cout << ' '), ...);
    cout << endl;
}

template <typename T>
void printb(T t)
{
    bitset<16> b(t);
    cout << b << " -- " << t << endl;
}
