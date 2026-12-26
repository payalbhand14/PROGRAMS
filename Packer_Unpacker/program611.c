#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>                   // filecontrol.h ----------> creat() call
#include<unistd.h>                  // univerasl standard library

int main()
{
    unlink("Marvellous.txt");

    return EXIT_SUCCESS;
}
