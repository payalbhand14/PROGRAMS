#include<stdio.h>
#include<stdlib.h>


struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE first, PPNODE last, int iNo)
{
    // logic
}

void InsertLast(PPNODE first, PPNODE last, int iNo)
{
    // logic
}

void InsertAtPos(PPNODE first, PPNODE last,int iPos, int iNo)
{
    // logic
}

void DeleteFirst(PPNODE first, PPNODE last)
{
    //logic
}

void DeleteLast(PPNODE first, PPNODE last)
{
    //logic
}

void DeleteAtPos(PPNODE first, PPNODE last, int iPos)
{
    //logic
}

void Display(PNODE first, PNODE last)
{
    //logic
}

int Count(PNODE first, PNODE last)
{
    return 0;
}

int main()
{
    PNODE head = NULL;    
    PNODE tail = NULL;          // $

    return EXIT_SUCCESS;
}