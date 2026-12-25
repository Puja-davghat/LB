//Stack of integer

#include<iostream>
using namespace std;

struct node 
{
  int data;
  struct node *next;

};

class Stack
{
    public:
        struct node *first ;
        int iCount;

        Stack();              // declare the  Function in class 
        void Push(int iNo);
        int pop();
        void Display();
        int Count();
};

Stack :: Stack()
{ 
    cout<<"Stack Obkect gets Created Successfully.\n";
    first = NULL;

}

//InsertFirst
void Stack :: Push(int iNo)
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
int Stack :: pop()
{
    int iRet = 0;
    struct node *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is Empty";
        return -1;
    }
    else
    {
         iRet = first->data;

         temp = first;
         first = first-> next;
         delete temp;

         iCount--;
          return iRet;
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
    int iRet = 0;
    Stack *obj = new Stack() ; //dynamic obj

    obj->Push(11);
    obj->Push(21);
    obj->Push(51);
    obj->Push(111);
    obj->Push(121);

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

