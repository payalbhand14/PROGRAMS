#include<Stdio.h>
#include<stdlib.h>

void Display(char *Str)
{
    while(*Str != '\0')
    {
        printf("%c\n",*Str);
        Str++;
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String :\n");
    scanf("%[^'\n']s",Arr);   //[^'\n'] --> regular expression

    printf("Entered string is :%s\n",Arr);

    Display(Arr);

    return EXIT_SUCCESS;
}