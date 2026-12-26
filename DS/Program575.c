// STACK using LL

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

void Push(struct node **first, int iNo)        // InsertFirst()
{

}

int Pop(struct node **first)               // DeleteFirst()
{
    return 0;
}

void Display(struct node *first)
{

}

int Count(struct node *first)
{
    return 0;
}

int main()
{
    struct node *head;
    int iRet = 0;

    Push(&head,11);
    Push(&head,21);
    Push(&head,51);
    Push(&head,101);

    iRet = Pop(&head);
    printf("Poped element is : %d\n",iRet);

    iRet = Pop(&head);
    printf("Poped element is : %d\n",iRet);

    return EXIT_SUCCESS;
}