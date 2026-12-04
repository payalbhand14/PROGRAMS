#include<stdio.h>
#include<stdlib.h>

//iteration using while
void Display()   // Auto storage class
{
    int iCnt = 0;
    printf("jay ganesh..%d\n",iCnt);
    iCnt++;
    Display();         
}

int main()
{

    Display();

    return EXIT_SUCCESS;
}