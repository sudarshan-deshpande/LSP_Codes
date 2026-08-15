#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>

int main()
{
    int iRet = 0;

    iRet = link("./Demo.txt", "./Test/DemoX.txt");

    if (iRet == 0)
    {
        printf("Link is successful\n");
    }
    return 0;
}