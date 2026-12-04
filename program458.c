#include<stdio.h>
#include<stdlib.h>

//iteration using while
void Display()   // Static storage class
{
    static int iCnt = 0;   
    printf("jay ganesh..%d\n",iCnt);
    iCnt++;
    Display();         
}

int main()
{

    Display();

    return EXIT_SUCCESS;
}