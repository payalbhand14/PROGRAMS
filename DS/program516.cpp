#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;

class SinglyLL                      
{
    public:
        PNODE first;
        int iCount;

        SinglyLL()          // default constructor
        {}

        void InsertFirst(int iNo)
        {}

        void InsertLast(int iNo)
        {}

        void InsertAtPos(int iNo, int iPos)
        {}

        void DeleteFirst()
        {}

        void DeleteFLast()
        {}

        void DeleteAtPos(int iPOs)
        {}

        void Display()
        {}

        int Count()
        {
            return iCount;
        }

    
};


int main()
{

    return EXIT_SUCCESS;
}