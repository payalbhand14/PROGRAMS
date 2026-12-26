//BST

#include<stdio.h>
#include<stdlib.h>

void Insert(PPNODE first , int iNo)
{
    //logic
}

struct node
{
    int data;
    struct node *Lchild;
    struct node *Rchild;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

int main()
{
    PNODE head = NULL;
    
    Insert(&head,21);
    Insert(&head,11);
    Insert(&head,51);

    return EXIT_SUCCESS;
}

