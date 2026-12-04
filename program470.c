#include<stdio.h>
#include<stdlib.h>

//input : 4!
//output :(1*2*3*4) = 24
long int Factorial(int iNo)
{
    static int iCnt = 1;
    static long int iSum = 1;

    if(iCnt <= iNo)
    {
        iSum = iSum * iCnt;
        iCnt++;
        Factorial(iNo);
    }
    return iSum;
}

int main()
{ 
    int iValue = 0;
    int iRet = 0;
    
    printf("Enter the frequency :\n");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);

    printf("Factorial is : %d\n",iRet);

    return EXIT_SUCCESS;
}