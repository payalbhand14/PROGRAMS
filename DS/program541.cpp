#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class SinglyCL
{
    public:
        PNODE first;
        PNODE last;
        int iCount;

        SinglyCL()
        {
            cout<<"objected created successsfully \n";

            first = NULL;
            last = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            //logic
        }

        void InsertLast(int iNo)
        {
            //logic
        }

        void InsertAtPos(int iNo, int iPos)
        {
            //logic
        }

        void DeleteFirst()
        {
            //logic
        }

        void DeleteLast()
        {
            //logic
        }

        void DeleteAtPos(int iPos)
        {
            //logic
        }

        void Display()
        {
            //logic
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{   
    SinglyCL obj;


    return EXIT_SUCCESS;
}