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
    printf("Elements of stack are :\n");

    while(first != NULL)
    {
        printf("| %3d |\n",first -> data);
        first = first -> next;
    }

    printf("|_____|\n");
}

int Count(struct node *first)
{
    int iCount = 0;
    while(first != NULL)
    {
        iCount++;
        first = first -> next;
    }

    return iCount;
}

int main()
{
    struct node *head = NULL;
    int iRet = 0;

    Push(&head,11);
    Push(&head,21);
    Push(&head,51);
    Push(&head,101);
    Push(&head,111);
    Push(&head,121);

    Display(head);

    iRet = Pop(&head);
    printf("Poped element is : %d\n",iRet);

    iRet = Pop(&head);
    printf("Poped element is : %d\n",iRet);

    Display(head);

    iRet = Count(head);
    printf("Number of elements in the stack : %d\n",iRet);


    return EXIT_SUCCESS;
}