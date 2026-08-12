#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>
#include <errno.h>

int main()
{
    int fd = 0;
    fd = open("Demo.txt", O_WRONLY | O_APPEND);
    char Buffer[] = "indiaismycountry";
    int iRet = 0;

    if (fd < 0)
    {
        printf("Unable to open file\n");
        printf("Reason: %s\n", strerror(errno));
        return -1;
    }

    printf("File gets successfully created with fd : %d\n", fd);

    iRet = write(fd, Buffer, 16);

    printf("%d bytes gets successfully written\n", iRet);

    close(fd);

    return 0;
}