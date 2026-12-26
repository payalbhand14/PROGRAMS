//stack of character 

#include<iostream>
using namespace std;

struct node
{
    char data;
    struct node *next;
};

class Stack
{
    public:
        struct node *first;
        int iCount;

        Stack();

        void push(char iNo);
        char pop();
        void Display();
        int Count();
};

Stack :: Stack()
{
    cout<<"Stack object gets created successfully"<<"\n";

    first = NULL;
    iCount = 0;
}

//InsertFirst
void Stack :: push(char iNo)
{
    struct node *newn = NULL;

    newn = new node;

    newn -> data = iNo;
    newn -> next = NULL;

    newn -> next = first;
    first = newn;

    iCount++;

}

//DeleteFirst
char Stack ::  pop()
{
    struct node *temp = NULL;
    char iRet ='\0';

    if(first == NULL)
    {
        cout<<"Stack is empty";
        return (char)-1;
    }
    else
    {
        temp = first;
        iRet = temp -> data;
        first = first -> next;

        delete temp;

        iCount--;
        return iRet;
    }
    
    
}

void Stack :: Display()
{
    struct node *temp = NULL;

    cout<<"Elements in stack are :\n";

    temp = first;

    while(temp != NULL)
    {
        cout<<temp -> data;
        temp = temp -> next;
    }

    cout<<endl;
}

int Stack :: Count()
{
    return iCount;
}

int main()
{
    Stack *obj = new Stack();   // dynamic
    int Result = 0;
    char iRet = '\0';

    obj -> push('A');
    obj -> push('B');
    obj -> push('C');
    obj -> push('D');
    obj -> push('E');
    obj -> push('F');

    obj -> Display();

    Result = obj -> Count();
    cout<<"Number of elements :"<<Result<<"\n";

    iRet = obj -> pop();
    cout<<"Removed element :"<<iRet<<"\n";

    obj -> Display();

    Result = obj -> Count();
    cout<<"Number of elements :"<<Result<<"\n";

    delete obj;



    return EXIT_SUCCESS;
}