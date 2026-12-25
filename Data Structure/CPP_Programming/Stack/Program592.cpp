// stack of Double

#include<iostream>
using namespace std;

struct node 
{
  double data;
  struct node *next;

};

class Stack
{
    public:
        struct node *first ;
        int iCount;

        Stack();              // declare the  Function in class 
        void Push(double iNo);
        double pop();
        void Display();
        int Count();
};

Stack :: Stack()
{ 
    cout<<"Stack Obkect gets Created Successfully.\n";
    first = NULL;

}

//InsertFirst
void Stack :: Push(double iNo)
{
    
      struct node  *newn = NULL;
      newn = new node ;  

    newn->data = iNo;
    newn->next = NULL;

    newn-> next = first;
    first = newn;
     
    iCount++;
}


//DeleteFirst
double Stack :: pop()
{
    double iRet = 0.0;
    struct node *temp = NULL;

    if(first == NULL)
    {
        cout << "Stack is Empty\n";
        return -1.0;
    }
    else
    {
        temp = first;
        iRet = first->data;
        first = first->next;
        delete temp;

        iCount--;
        return iRet;            // Fix 2: Return the popped value
    }   
}

void Stack :: Display()
{ 
    struct node *temp = NULL;

    temp = first;

    
     while(first != NULL)
     {
       cout<<temp->data<<"\n";
       temp = temp->next;
   
     }

}
int Stack :: Count()
{
    return 0;
}


int main()
{
    double iRet = 0;
    Stack *obj = new Stack() ; //dynamic obj

    obj->Push(11.5);
    obj->Push(21.5);
    obj->Push(51.5);
    obj->Push(111.5);
    obj->Push(121.5);

    obj->Display(); 
    iRet = obj->Count();

    cout<<"Number of Elements: "<<iRet<<"\n";

    iRet = obj->pop();
    cout<<"Removed element :"<<iRet<<"\n";

    obj->Display();
    iRet = obj->Count();

    delete obj;  // delete obj


 return EXIT_SUCCESS;
}

