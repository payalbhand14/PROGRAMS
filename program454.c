#include<stdio.h>
#include<stdlib.h>

void Display()
{
    int iCnt = 0;

    iCnt = 1;
    
    if(iCnt <= 3)
    {
        printf("jay ganesh\n");
        iCnt++;
        Display();  
    }
}

int main()
{

    Display();

    return EXIT_SUCCESS;
}