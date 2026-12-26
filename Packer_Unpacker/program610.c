#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>

int main()
{
    int fd = 0;  // File descriptor

    fd = creat("Marvellous.txt", 0777);

    if(fd == -1)
    {
        printf("Unable to create file\n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File gets created successfully with fd : %d\n", fd);
    }

    close(fd);

    return EXIT_SUCCESS;
}