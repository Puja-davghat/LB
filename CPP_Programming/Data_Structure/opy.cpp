#include<iostream>
using namespace std ;

 struct node
{
 int data;
 struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;


#pragma pack(1)
class SinglyLL
{
    public:
            PNODE first;
            int iCount;
        

             SinglyLL()
            {
                cout<<"Object of SinglyLL gets created Successfully.";
                first = NULL;
                iCount = 0;
            }           //Default contructor

            void InsertFirst(int iNO)
             {
               newn = ;  
             }

            void InsertLast(int iNO)
             {
                PNODE newn = NULL;
                newn = new node ; // allocate memory

                newn->data = iNO;
                newn->next = NULL;

                if(first == NULL)
                {
                    first = newn;
                }
                else
                {

                }

               iCount++;
             } 

             void InsertLast(int iNO)
             {
                PNODE newn = NULL;
                newn = new node ; // allocate memory

                newn->data = iNO;
                newn->next = NULL;

                if(first == NULL)
                {
                    first = newn;
                }
                else
                {
                    newn->next =first;
                    first = newn;
                }

               iCount++;
             }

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
   int iRet = 0;
    SinglyLL obj;
  
    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count;

    cout<<"Number of Node Are :"<<iRet<<endl;

    return EXIT_SUCCESS;
}