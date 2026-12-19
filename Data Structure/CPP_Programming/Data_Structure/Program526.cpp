#include<iostream>
using namespace std ;

#pragma pack(1)
 struct node
{
 int data;
 struct node *next;
 struct node *prev;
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
             {

                PNODE newn = NULL;
                newn = new node ;

                newn->data = iNO;
                newn->next=NULL;
                newn->prev=NULL;


                if(first == NULL)    //LL is Empty 
                {
                   first = newn;
                }
                else
                {
                    newn->next= first;
                    first->prev=newn;
                    first=newn;

                }
                iCount++;
             }

            void InsertLast(int iNO)
             {
                
                PNODE newn = NULL;
                PNODE temp = NULL;

                newn = new node ;

                newn->data = iNO;
                newn->next=NULL;
                newn->prev=NULL;


                if(first == NULL)    //LL is Empty 
                {
                   first = newn;
                }
                else         //LL contain at lreast onenode 
                {
                 
                  temp= first;
                  while (temp->next != NULL)
                  {
                     temp = temp->next;
                  }
                  
                    temp->next=newn;
                    newn->prev=temp;
                }
               iCount++;
             } 

            void InsertAtPos(int iNO, int iPos)
             {}

            void DeleteFirst()
             {
               
             }

            void DeleteLast()
             {}

             void DeleteAtPos(int iPos)
             {}

             void Display()
             {
               PNODE temp = NULL;
               temp = first;
               while (temp != NULL)
               {
                 cout<<" | "<<temp->data<<" |-> ";
                 temp = temp->next;

               }
               
               cout<<"NULL\n";
                
             }


             int Count()
             {
                return iCount;
             }




};

int main()
{
    DoublyLL obj;
    int iRet =0;

    obj.InsertFirst(21);
    obj.InsertFirst(51);
    obj.InsertFirst(11);
    obj.Display();
    iRet = obj.Count();
   cout<<"Number of Node Are :"<<iRet<<endl; 


     obj.InsertLast(110);
     obj.InsertLast(140);
     obj.InsertLast(510);
     obj.InsertLast(910);        
     obj.Display();
     iRet = obj.Count();
     cout<<"Number of Node Are :"<<iRet<<endl; 


  
    return EXIT_SUCCESS;
}