
#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)                 
class DoublyLL                      
{
    public:
        PNODE first;
        int iCount;

        DoublyLL()          
        {
            cout<<"Object of DoublyLL gets created successfully\n";
            first = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;
            
            newn -> data = iNo;
            newn -> next = NULL;
            newn -> prev = NULL;

            if(first = NULL)
            {
                first = newn;
            }
            else
            {
                newn -> next = first;
                first -> prev = newn;
                first = newn;
            }
            

        }

        void InsertLast(int iNo)
        {
            PNODE newn = NULL;
            PNODE temp = NULL;

            newn = new NODE;
            
            newn -> data = iNo;
            newn -> next = NULL;
            newn -> prev = NULL;

            if(first = NULL)
            {
                first = newn;
            }
            else
            {

                temp =  first;

                while(temp -> next != NULL)
                {
                    temp = temp -> next;
                }

                temp -> next = newn;
                newn -> prev = temp;

            }
        }

        void InsertAtPos(int iNo, int iPos)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;
            int i= 0,isize = 0;

            isize = Count(first);

            if((iPos < 1) || (iPos > isize + 1))
            {
                printf("Invalid position...");
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == i + isize)
            {
                InsertLast(iNo);
            }
            else
            {
                for(i = 1; i < iPos-1; i++)
                {
                     temp = temp -> next;
                }

                newn -> next = temp -> next;
                temp -> next -> prev = newn;
                temp -> next = newn;
                newn -> prev = temp;

            }

        }

        void DeleteFirst()
        {}

        void DeleteLast()
        {}

        void DeleteAtPos(int iPos)
        {
            PNODE temp = NULL;
            PNODE target = NULL;

            int i= 0,isize = 0;

            isize = Count(first);

            if((iPos < 1) || (iPos > isize))
            {
                printf("Invalid position...");
                return;
            }

            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == i + isize)
            {
                DeleteLast();
            }
            else
            {
                for(i = 1; i < iPos-1; i++)
                {
                     temp = temp -> next;
                }

                target = temp -> next;

                temp -> next = temp -> next -> next;

            }
        }

        void Display()
        {
            
        }

        int Count(PNODE first)
        {
            return iCount;
        }

    
};


int main()
{
    DoublyLL obj;
    

    return EXIT_SUCCESS;
}