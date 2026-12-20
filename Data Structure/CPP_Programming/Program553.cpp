#include<iostream>

 using namespace std;

typedef struct node
{
  int data;
  struct Node *next;
  struct Node *prev;
}NODE ,*PNODE;


class SinglyCLL

{
public:
 PNODE *first;
 PNODE *last;
 int iCount;

SinglyCLL()
{
    *first = NULL;
    *last = NULL;
    iCount = 0;
}
void InsertFirst(int iNo)
{}

void InsertLast(int iNo)
{}


void InsertAtPos(int iNo, int iPos)
{}

void DeleteFirst()
{}

void DeleteLast()
{}


void DeleteAtPos(int iNo)
{}

void Display()
{}

int Count()
{
    return 0 ;
}


};



 int main()
 {


    return 0;
 }