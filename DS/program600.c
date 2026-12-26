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

void Inorder(PNODE first)
{
    if(first != NULL)
    {
        Inorder(first -> Lchild);
        printf("%d\n",first -> data);
        Inorder(first -> Rchild);
    }
}

void Preorder(PNODE first)
{
    if(first != NULL)
    {
        printf("%d\n",first -> data);
        Preorder(first -> Lchild);
        Preorder(first -> Rchild);
    }
}

void Postorder(PNODE first)
{
    if(first != NULL)
    {
        Postorder(first -> Lchild);
        Postorder(first -> Rchild);
        printf("%d\n",first -> data);
    }
}

int main()
{
    PNODE head = NULL;
    
    Insert(&head,21);
    Insert(&head,11);
    Insert(&head,51);

    printf("\n Inorder display \n");
    Inorder(head);

    printf("\n Preorder display \n");
    Preorder(head);

    printf("\n Postorder display \n");
    Postorder(head);

    return EXIT_SUCCESS;
}

