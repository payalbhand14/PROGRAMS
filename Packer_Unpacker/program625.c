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

        lseek(fd,-10,SEEK_END);                 // SEEK_END -> form ending
        
        iRet = read(fd,Arr,10);

        printf("Number of bytes successfully read from file : %d\n",iRet);

        close(fd);
    }

    

    return EXIT_SUCCESS;
}
