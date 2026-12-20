#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class DoublyCC
{
    public:
        PNODE first;
        PNODE last;
        int iCount = 0;

        DoublyCC()
        {
            first = NULL;
            last = NULL; 
        }

        void InsertFirst(int iNo)
        {}

        void InsertLast(int iNo)
        {}

        void InsertAtPos(int iPos)
        {}

        void DeleteFirst(int iNo)
        {}
        
        void DeleteLast(int iNo)
        {}

        void DeleteAtPos(int iPos)
        {}

        void Display()
        {}

        int Count()
        {
            return;
        }

};




int main()
{


    return EXIT_SUCCESS;
}