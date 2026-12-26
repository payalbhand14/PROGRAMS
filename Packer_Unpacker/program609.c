#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>                   // filecontrol.h ----------> creat() call

int main()
{
    int fd = 0;         // file discripter

    fd = creat("Marvellous.txt",0777);

    return EXIT_SUCCESS;
}
