#include<Stdio.h>
#include<stdlib.h>

void strrevx(char *str)
{
    int iLength = 0;
    int iCnt = 0;
    char *Start = str;
    char *End = NULL;
    char temp = '\0';

    while(*str != '\0')
    {
        iLength++;
        str++;
    }

    str--;

    End = str;

    while(Start < End)
    {
        temp = *Start;
        *Start = *End;
        *End = temp;

        Start++;
        End--;
    }

}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String :\n");
    scanf("%[^'\n']s",Arr);  

    strrevx(Arr);

    printf("Reverse string is:%s\n",Arr);

    return EXIT_SUCCESS;
}