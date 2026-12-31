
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

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn -> next = first;
                first -> prev = newn;
                first = newn;
            }

            iCount++;
            

        }

        void InsertLast(int iNo)
        {
            PNODE newn = NULL;
            PNODE temp = NULL;

            newn = new NODE;
            
            newn -> data = iNo;
            newn -> next = NULL;
            newn -> prev = NULL;

            if(first == NULL)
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

            iCount++;
        }

        void InsertAtPos(int iNo, int iPos)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;
            int i= 0;

            temp = first;

            newn = new NODE;

            newn -> data = iNo;
            newn -> next = NULL;
            newn -> prev = NULL;

            if((iPos < 1) || (iPos > iCount + 1))
            {
                cout<<"Invalid position...";
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iCount + 1)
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
                newn -> prev = temp;
                temp -> next -> prev = newn;
                temp -> next = newn;

                iCount++;

            }

        }

        void DeleteFirst()
        {
            PNODE temp = NULL;

            if(first == NULL)
            {
                return;
            }
            else if(first -> next == NULL)
            {
                delete(first);
                first = NULL;
            }
            else
            {
                temp = first;
                first = first -> next;
                first->prev = NULL;

                delete(temp);
            }

            iCount--;
        }

        void DeleteLast()
        {
            PNODE temp = NULL;

            temp = first;

            if(first == NULL)
            {
                return;
            }
            else if(first -> next == NULL)
            {
                delete(first);
                first = NULL;
            }
            else
            {
                while(temp -> next != NULL)
                {
                    temp = temp ->next;
                }

                temp -> prev -> next = NULL;
                delete(temp);
                
            }

            iCount--;
        }

        void DeleteAtPos(int iPos)
        {
            PNODE temp = NULL;
            PNODE target = NULL;

            temp = first;

            int i= 0;

            if((iPos < 1) || (iPos > iCount))
            {
                cout<<"Invalid position...";
                return;
            }

            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount)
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
                target -> next -> prev = temp;
                
                delete(target);

                iCount--;

            }
        }

        void Display()
        {
            PNODE temp = first;

            cout<<"Elements of linklist are :\n";

            cout<<"NULL <=>";

            while(temp != NULL)
            {
                cout<<" | " << temp -> data << " | <=> ";
                temp = temp -> next;
            }

            cout<< "NULL\n";
        }

        int Count()
        {
            return iCount;
        }

    
};


int main()
{
    DoublyLL obj;

    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number od nodes : "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    
    obj.Display();

    iRet = obj.Count();
    cout<<"Number od nodes : "<<iRet<<endl;

    obj.InsertAtPos(70,4);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number od nodes : "<<iRet<<endl;

    obj.DeleteAtPos(4);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number od nodes : "<<iRet<<endl;

    return EXIT_SUCCESS;
}