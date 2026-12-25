//generic code 

#include<iostream>
using namespace std;

template<class T>
struct node 
{
   T data;
  struct node *next;

};

template<class T>
class Stack
{
    public:
        struct node<T> *first ;      
        int iCount;

        Stack();              
        void Push(T iNo);
        T pop();
        void Display();
        int Count();
};

template<class T>
Stack<T> :: Stack()
{ 
    cout<<"Stack Obkect gets Created Successfully.\n";
    first = NULL;

}

//InsertFirst
template<class T>
void Stack<T> :: Push(T iNo)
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
template<class T>
T Stack<T> :: pop()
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

template<class T>
void Stack<T> :: Display()
{ 
    struct node *temp = NULL;

    temp = first;

    
     while(first != NULL)
     {
       cout<<temp->data<<"\n";
       temp = temp->next;
   
     }

}

template<class T>
int Stack<T> :: Count()
{
    return 0;
}


int main()
{
    int iRet = 0;
    Stack<int> obj ;

   /* obj.Push(11);
    obj.Push(21);
    obj.Push(51);
    obj.Push(111);
    obj.Push(121);

    obj.Display(); 
    iRet = obj.Count();

    cout<<"Number of Elements: "<<iRet<<"\n";

    iRet = obj.pop();
    cout<<"Removed element :"<<iRet<<"\n";

    obj.Display();
    iRet = obj.Count();
*/

 return EXIT_SUCCESS;
}

