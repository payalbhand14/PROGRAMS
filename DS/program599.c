#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *Lchild;
    struct node *Rchild;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void Insert(PPNODE first , int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> Lchild = NULL;
    newn -> Rchild = NULL;

    if(*first == NULL)                          // Tree is empty
    {
        *first = newn;
    }
    else                                        // Tree contains at least one node 
    {
        temp = *first;

        while(1)                                // uncontional loop
        {
            if(iNo == temp -> data)                     // duplicate element
            {
                printf("Unable to insert : Duplicate element\n");
                free(newn);
                break;
            }
            else if(iNo < temp -> data)                     // data is smaller than the current node
            {
                if(temp -> Lchild == NULL)
                {
                    temp  -> Lchild = newn;
                    break;
                }
                
                temp = temp -> Lchild;
            }
            else if(iNo > temp -> data)                         // data is bigger than the current node
            {
                if(temp -> Rchild == NULL)
                {
                    temp  -> Rchild = newn;
                    break;
                }
                
                temp = temp -> Rchild;
            }
        }
    }

}

int main()
{
    PNODE head = NULL;
    
    Insert(&head,21);
    Insert(&head,11);
    Insert(&head,51);

    return EXIT_SUCCESS;
}

