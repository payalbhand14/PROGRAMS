#include<stdio.h>
#include<stdlib.h>

void Update(int Arr[],int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(ptr[iCnt % 2 == 0])
        {
            Arr[iCnt] = 0;
        }
        else
        {
            Arr[iCnt] = 1;
        }
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;

    printf("Enter number of elements :\n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));
    if(NULL == ptr)    
    {
        printf("Error:unable to alloacate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Update(ptr,iSize);
    
    free(ptr);

    return EXIT_SUCCESS;
}