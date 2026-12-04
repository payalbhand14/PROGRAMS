#include<stdio.h>
#include<stdlib.h>

//iteration using while
void Display()
{
    printf("jay ganesh\n");
    Display();         
}

int main()
{

    Display();

    return EXIT_SUCCESS;
}