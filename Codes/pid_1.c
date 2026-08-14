#include <stdio.h>
#include <unistd.h>

int main()
{
    printf("PID of current process : %d\n", getpid());
    return 0;
}