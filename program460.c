#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1; // issue resolved due to static storage class 
    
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

    printf("End of main \n");

    return EXIT_SUCCESS;
}