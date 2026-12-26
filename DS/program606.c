#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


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

bool Search(PNODE first , int iNo)
{
    bool bFlag = false;

    while(first != NULL)
    {
        if(iNo == first -> data)
        {
            bFlag = true;
            break;
        }
        else if(iNo < first -> data)
        {
            first = first -> Lchild;
        }
        else if(iNo < first -> data)
        {
            first = first -> Rchild;
        }
    }

    return bFlag;
}

int Count(PNODE first)
{
    static int iCount = 0;

    if(first != NULL)
    {
        iCount++;
        Count(first -> Rchild);
        Count(first -> Lchild);
    }

    return iCount;
}

int CountParent(PNODE first)
{
    static int iCount = 0;

    if(first != NULL)
    {
        if(first -> Rchild != NULL && first -> Lchild != NULL)
        {
            iCount++;
        }
        
        CountParent(first -> Rchild);
        CountParent(first -> Lchild);
    }

    return iCount;
}

int CountLeaf(PNODE first)
{
    static int iCount = 0;

    if(first != NULL)
    {
        if(first -> Rchild == NULL || first -> Lchild == NULL)
        {
            iCount++;
        }
        
        CountLeaf(first -> Rchild);
        CountLeaf(first -> Lchild);
    }

    return iCount;
}

int main()
{
    PNODE head = NULL;
    bool bRet = false;
    int iRet = 0;
    
    Insert(&head,11);
    Insert(&head,7);
    Insert(&head,21);
    Insert(&head,15);
    Insert(&head,9);
    Insert(&head,51);
    Insert(&head,40);
    Insert(&head,51);
    Insert(&head,29);
    Insert(&head,5);
    Insert(&head,4);
    Insert(&head,6);


    printf("\n Inorder display \n");
    Inorder(head);

    iRet = Count(head);
    printf("Number of node : %d\n",iRet);

    iRet = CountParent(head);
    printf("Number of Parent node : %d\n",iRet);

    iRet = CountLeaf(head);
    printf("Number of Leaf node : %d\n",iRet);


    
    return EXIT_SUCCESS;
}

