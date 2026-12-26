#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>                   
#include<unistd.h> 
#include<string.h>                 

int main()
{
    int fd = 0;
    int iRet = 0;
    char Arr[20] = {'\0'};

    fd = open("LB.txt",O_RDONLY);
    
    if(fd == -1)
    {
        printf("Unable to open file");
        return EXIT_FAILURE;
    }
    else
    {
        printf("file gets successfully opened with fd :%d\n",fd);

        iRet = read(fd,Arr,10);
        printf("Number of bytes successfully read from file : %d\n",iRet);

        //printf("Data from file ; %s\n",Arr);

        // 0 -> stdin (Keyboard)
        // 1 -> stdout (consol / screen / monitor)
        // 2 -> stderr (console/screen / monitor)
        write(1,Arr,iRet);        // calling directly system call

        close(fd);
    }

    

    return EXIT_SUCCESS;
}
