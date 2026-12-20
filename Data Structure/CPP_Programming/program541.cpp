#include<iostream>
using namespace std;
#pragma pack(1)
struct node
{
   int data;
   struct node *next;
};


typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class SinglyCL
{
  public:
        PNODE first  ;
        PNODE last;
        int iCount;


        SinglyCL()
        {
              cout<<"Object created Successfully.\n";
            
            first = NULL;
            last = NULL;
            iCount= 0;
          
        }

        void InsertFirst( int iNo)
        {}


        void InsertLast( int iNo)
        {}


        void InsertAtPos( int iNo, int iPos)
        {}

        void DeleteFirst()
        {}

         void DeleteLast()
        {}


         void DeleteAtPos(int Pos)
        {}


        void Dipslay()
        {}


        int Count()
        {
            return iCount;
        }
        
};

int main()
{

 return EXIT_SUCCESS;
}