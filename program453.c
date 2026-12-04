#include<stdio.h>
#include<stdlib.h>

//iteration using while
void Display()
{
    int iCnt = 0;

    iCnt = 1;
    
    while(iCnt <= 3)
    {
        printf("jay ganesh\n");
        iCnt++;
    }
}

int main()
{

    Display();

    return EXIT_SUCCESS;
}