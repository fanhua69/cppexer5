#include "headers.h"

#include <unistd.h>  // fork getpid getppid _exit
#include <sys/wait.h>  // waitpid

namespace // === compiling unit namespace start
{

} // === compiling unit namespace end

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
