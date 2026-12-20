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
            first = NULL;
            last = NULL;
            iCount= 0;


            cout<<"Object created Successfully.\n";
            
        }
        
};

int main()
{

 return EXIT_SUCCESS;
}