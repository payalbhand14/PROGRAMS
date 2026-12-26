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
    struct node *newn = NULL;

    newn = (struct node *)malloc(sizeof(struct node));

    newn -> data = iNo;
    newn -> next = NULL;

    newn -> next = *first;
    *first = newn;
}

int Pop(struct node **first)               // DeleteFirst()
{
    int iRet = 0;
    struct node *temp = NULL;

    if(*first == NULL)              // stack is empty
    {
        printf("Stsck is empty \n");
        return -1;
    }
    else                            // at least one node
    {
        iRet = (*first) -> data;
        temp = *first;

        *first = (*first) -> next;
        free(temp);

        return iRet;
    }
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