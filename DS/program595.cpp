//stack of grneric type

#include<iostream>
using namespace std;

template <class T>

struct node
{
    T data;
    struct node *next;
};

template <class T>
class Stack
{
    public:
        struct node<T> *first;   
        int iCount;

        Stack();

        void push(T iNo);
        T pop();
        void Display();
        int Count();
};

template <class T>
Stack<T> :: Stack()            
{
    cout<<"Stack object gets created successfully"<<"\n";

    first = NULL;
    iCount = 0;
}

template <class T>
//InsertFirst
void  Stack<T> :: push(T iNo)
{
    struct node *newn = NULL;

    newn = new node;

    newn -> data = iNo;
    newn -> next = NULL;

    newn -> next = first;
    first = newn;

    iCount++;

}

template <class T>
//DeleteFirst
 T Stack<T> ::  pop()
 {

    struct node<T> *temp = NULL;
     T iRet = T{};

    if(first == NULL)
    {
        cout<<"Stack is empty";
        return -1;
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

template <class T>
void Stack<T> :: Display()
{
    struct node<T> *temp = NULL;

    cout<<"Elements in stack are :\n"<<" ";

    temp = first;

    while(temp != NULL)
    {
        cout<<temp -> data;
        temp = temp -> next;
    }

    cout<<endl;
}

template <class T>
int Stack<T> :: Count()
{
    return iCount;
}

int main()
{
    Stack <int> *obj = new Stack<int>();
    int iRet = 0;

    obj->push(11);
    obj->push(21);
    obj->push(51);
    obj->push(101);
    obj->push(111);
    obj->push(121);

    obj->Display();

    iRet = obj->Count();
    cout<<"Number of elements :"<<iRet<<"\n";

    iRet = obj->pop();
    cout<<"Removed element :"<<iRet<<"\n";

    obj->Display();

    iRet = obj->Count();
    cout<<"Number of elements :"<<iRet<<"\n";


    return EXIT_SUCCESS;
}