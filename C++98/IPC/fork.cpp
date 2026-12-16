#include <unistd.h>
#include <sys/wait.h>
#include <cstdio>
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

void fork_main()
{
    pid_t pid = fork();
    if (pid < 0) {
        perror("fork");
        return;
    }

    if(pid == 0)
    {
        std::printf("child pid = %d\n", getpid());
        std::printf("parant pid: %d\n", getppid());
        _exit(0);
    }
    std::printf("parent: id = %d\n", getpid());
    std::printf("parent: child = %d\n", pid);
    waitpid(pid, nullptr, 0);

    wchar_t ch;
    cout << "sizeof wchar_t:" << sizeof(ch)<<endl;
    cout << sizeof(wchar_t) << endl;
    cout << sizeof(char8_t) << endl;
    cout << sizeof(char16_t) << endl;
    cout << sizeof(char32_t) << endl;
    return;
}
