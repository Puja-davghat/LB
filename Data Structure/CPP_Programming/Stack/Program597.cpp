// Stack of generic type

#include<iostream>
using namespace std;

template<class T>
struct node 
{
    T data;
    struct node<T> *next;       // Fix 1: Add <T> to node pointer
};

template<class T>
class Stack
{
    public:
        struct node<T> *first;      
        int iCount;

        Stack();              
        void Push(T iNo);
        T pop();
        void Display();
        int Count();
};

template<class T>
Stack<T> :: Stack()             // Fix 2: Add <T> to Stack
{ 
    cout << "Stack Object gets Created Successfully.\n";
    first = NULL;
    iCount = 0;                 // Fix 3: Initialize iCount to 0
}

// InsertFirst
template<class T>
void Stack<T> :: Push(T iNo)    // Fix 4: Add <T> to Stack and node
{
    struct node<T> *newn = new node<T>;  

    newn->data = iNo;
    newn->next = first;
    first = newn;
     
    iCount++;
}

// DeleteFirst
template<class T>
T Stack<T> :: pop()
{
    T iRet = T();               // Fix 5: Use generic type T instead of int
    struct node<T> *temp = NULL;

    if(first == NULL)
    {
        cout << "Stack is Empty\n";
        return T();             // Safe default return for int, double, or char
    }
    else
    {
        temp = first;
        iRet = first->data;
        first = first->next;
        delete temp;

        iCount--;
        return iRet;            // Fix 6: Return the popped value
    }   
}

template<class T>
void Stack<T> :: Display()
{ 
    struct node<T> *temp = first;

    while(temp != NULL)           // Fix 7: Check 'temp', not 'first'
    {
        cout << temp->data << "\n";
        temp = temp->next;
    }
}

template<class T>
int Stack<T> :: Count()
{
    return iCount;              // Fix 8: Return iCount instead of 0
}

int main()
{
    Stack<char> *cobj =  new Stack<char>();
    Stack<double> *dobj =  new Stack<double>();

    cobj->Push('A');
    cobj->Push('B');
    cobj->Push('C');
    cobj->Push('D');

    cobj->Display();
    
    dobj->Push(11.90);
    dobj->Push(21.90);
    dobj->Push(51.90);
    dobj->Push(101.90);

    dobj->Display();
   
    cout<<"Removed elements : "<<cobj->pop()<<"\n";
    cout<<"Removed elements : "<<dobj->pop()<<"\n";

    cout<<"Number of Elements : "<<cobj->Count()<<"\n";
     cout<<"Number of Elements : "<<dobj->Count()<<"\n";

     delete cobj;
     delete dobj;
    


    return EXIT_SUCCESS;
}
