#include <stdio.h>
#include <unistd.h>

int main()
{
    printf("PID of current process : %d\n", getpid());
    printf("PID of parent process is : %d\n", getppid());

    return 0;
}