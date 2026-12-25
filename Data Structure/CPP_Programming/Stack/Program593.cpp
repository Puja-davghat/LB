// stack of Char

#include<iostream>
using namespace std;

struct node 
{
    char data;                  // Fix 1: Lowercase 'char'
    struct node *next;
};

class Stack
{
    public:
        struct node *first;
        int iCount;             // Fix 2: 'int' instead of 'Char'

        Stack();
        void Push(char iNo);
        char pop();
        void Display();
        int Count();
};

Stack :: Stack()
{ 
    cout << "Stack Object gets Created Successfully.\n";
    first = NULL;
    iCount = 0;                 // Fix 3: Initialize iCount to 0
}

// InsertFirst
void Stack :: Push(char iNo)
{
    struct node *newn = new node;  

    newn->data = iNo;
    newn->next = first;
    first = newn;
     
    iCount++;
}

// DeleteFirst
char Stack :: pop()
{
    char iRet = '\0';
    struct node *temp = NULL;

    if(first == NULL)
    {
        cout << "Stack is Empty\n";
        return '\0';
    }
    else
    {
        temp = first;
        iRet = first->data;
        first = first->next;
        delete temp;

        iCount--;
        return iRet; 
    }   
}

void Stack :: Display()
{ 
    struct node *temp = first;

    while(temp != NULL)           // Fix 4: Check 'temp', not 'first'
    {
        cout << temp->data << "\n";
        temp = temp->next;
    }
}

int Stack :: Count()
{
    return iCount;              // Fix 5: Return iCount instead of 0
}

int main()
{
    char iRet = '\0';
    int Result = 0;
    Stack *obj = new Stack();

    obj->Push('A');
    obj->Push('B');
    obj->Push('C');
    obj->Push('E');
    obj->Push('F');

    obj->Display(); 
    Result = obj->Count();
    cout << "Number of Elements: " << Result << "\n";   // Print 'Result'

    iRet = obj->pop();                                  // Save into 'iRet' (char)
    cout << "Removed element: " << iRet << "\n";        // Print 'iRet'

    obj->Display();
    Result = obj->Count();
    cout << "Number of Elements: " << Result << "\n";   // Print 'Result'

    delete obj;

    return EXIT_SUCCESS;
}
