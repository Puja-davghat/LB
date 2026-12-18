#include<iostream>
using namespace std ;



#pragma pack(1)
 struct node
{
 int data;
 struct node *next;
 struct node *prevf;
};

typedef struct node NODE;
typedef struct node* PNODE;

class DoublyLL
{
    public:
            PNODE first;
            int iCount;
        

             DoublyLL()
            {
                cout<<"Object of SinglyLL gets created Successfully.";
                first = NULL;
                iCount = 0;
            }           

            void InsertFirst(int iNO)
             {}

            void InsertLast(int iNO)
             {} 

            void InsertAtPos(int iNO, int iPos)
             {}

            void DeleteFirst()
             {}

            void DeleteLast()
             {}

             void DeleteAtPos(int iPos)
             {}

             void Display()
             {}


             int Count()
             {
                return iCount;
             }




};

int main()
{
    DoublyLL obj;
  
    return EXIT_SUCCESS;
}