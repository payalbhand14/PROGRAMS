#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;

}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn -> next = *first;
        *first = newn;
    }
}

void InsertLast(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {

    }
}

void DeleteFirst(PPNODE first)
{
    //logic
}

void DeleteLast(PPNODE first)
{
    //logic
}

void Display(PNODE first) // call by value
{
    printf("Elements of the linklist are :\n");
    
    while(first != NULL) //type 1
    {
        printf("| %d | -> ",first -> data);
        first = first -> next;
    }

    printf("NULL\n");
}

int Count(PNODE first)
{  
    int iCount = 0;

    while(first != NULL) //type 1
    {
        iCount++;
        first = first -> next;
    }

    return iCount;
}

void InsertAtPos(PPNODE first, int iNo, int iPos)
{
    //logic
}

void DeleteAtPos(PPNODE first, int iPos)
{
    //logic
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head);

    iRet = Count(head);

    printf("Number of nodes are :%d\n",iRet);

    return EXIT_SUCCESS;
}