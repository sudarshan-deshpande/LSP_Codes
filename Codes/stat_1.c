#include <stdio.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
    struct stat sobj;
    int iRet = 0;

    iRet = stat("Demo.txt", &sobj);

    if (iRet == 0)
    {
        printf("stat works successfully\n");
    }
    else
    {
        printf("There is an issue in stat\n");
        return -1;
    }
}