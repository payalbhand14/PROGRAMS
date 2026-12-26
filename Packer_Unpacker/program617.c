#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>                   // filecontrol.h ----------> creat() call
#include<unistd.h>                  // univerasl standard library

int main()
{
    int fd = 0;
    char Arr[] = "Jay Ganesh...\n";

    fd = open("LB.txt",O_RDWR | O_APPEND);
    
    if(fd == -1)
    {
        printf("Unable to open file");
        return EXIT_FAILURE;
    }
    else
    {
        printf("file gets successfully opened with fd :%d\n",fd);

        write(fd,Arr,13);

        close(fd);
    }

    

    return EXIT_SUCCESS;
}
