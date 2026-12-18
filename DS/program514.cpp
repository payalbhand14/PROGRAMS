#include<iostream>
using namespace std;

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;



int main()
{
    struct node obj;

    obj.data = 11;              //statically allocate
    obj.next = NULL;

    cout<<obj.data<<endl;

    return EXIT_SUCCESS;
}