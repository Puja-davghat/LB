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
    
}


//DeleteFirst
int Stack :: pop()
{
    return 0;
}
void Stack :: Display()
{}
int Stack :: Count()
{
    return 0;
}


int main()
{

    Stack obj ;
    



return EXIT_SUCCESS;
}

