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
    char iRet = '\0';
    Stack<char> *obj = new Stack<char>();             // Fix 9: Specify <int> when creating the object
    int iCount = 0;
    int Result = 0;

    obj->Push('A');
    obj->Push('B');
    obj->Push('C');
    obj->Push('D');
    obj->Push('E');

    obj->Display(); 
    Result = obj->Count();
    cout << "Number of Elements: " << Result << "\n";

    iRet = obj->pop();
    cout << "Removed element: " << iRet << "\n";

    obj->Display();
    Result = obj->Count();
    cout << "Number of Elements: " << Result << "\n";

    return EXIT_SUCCESS;
}
