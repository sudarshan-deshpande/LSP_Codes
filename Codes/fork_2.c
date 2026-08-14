#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
    pid_t pid = 0;

    pid = fork();

    printf("PID of current process is : %d, PID of parent process is : %d, Return value of fork is : %d\n", getpid(), getppid(), pid);

    return 0;
}