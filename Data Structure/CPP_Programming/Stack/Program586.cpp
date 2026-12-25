//queue
#include<iostream>
using namespace std;

struct node 
{
  int data;
  struct node *next;

};

class Queue
{
    public:
        struct node *first ;
        int iCount;

        Queue();              // declare the  Function in class 
        void Enqueue(int iNo);
        int Dequeue();
        void Display();
        int Count();
};

Queue :: Queue()
{ 
    cout<<"Queue Obkect gets Created Successfully.\n";
    first = NULL;

}

//InsertLast
void Queue :: Enqueue(int iNo)
{
      struct node  *newn = NULL;
      struct node *temp = NULL;
    
      newn = new node ;  

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp->next != NULL)
        {
           temp = temp->next; 
        }

            temp->next= newn;
    }
     
    iCount++;
}


//DeleteFirst
int Queue :: Dequeue()
{
    int iRet = 0;
    struct node *temp = NULL;

    if(first == NULL)
    {
        cout<<"Queue is Empty";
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
void Queue :: Display()
{ 
    struct node *temp = NULL;

    temp = first;

    
     while(first != NULL)
     {
       cout<<temp->data<<"\n";
       temp = temp->next;

       
     }

}
int Queue :: Count()
{
    return 0;
}


int main()
{
    int iRet = 0;
    Queue obj ;

    obj.Enqueue(11);
    obj.Enqueue(21);
    obj.Enqueue(51);
    obj.Enqueue(111);
    obj.Enqueue(121);

    obj.Display(); 
    iRet = obj.Count();

    cout<<"Number of Elements: "<<iRet<<"\n";

    iRet = obj.Dequeue();
    cout<<"Removed element :"<<iRet<<"\n";
    
    obj.Display();
    iRet = obj.Count();


 return EXIT_SUCCESS;
}

