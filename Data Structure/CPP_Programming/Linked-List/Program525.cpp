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
        PNODE newn = new NODE;

        newn->data = iNO;
        newn->next = NULL;

        if (first == NULL)
        {
            first = newn;
        }
        else
        {
            newn->next = first;
            first = newn;
        }

        iCount++;
    }

    void InsertLast(int iNO)
    {
        PNODE newn = new NODE;
        PNODE temp = NULL; // 1. Declared temp

        newn->data = iNO;
        newn->next = NULL;

        if (first == NULL)
        {
            first = newn;
        }
        else
        {
            temp = first;

            while (temp->next != NULL) // 2. Changed Null to NULL
            {
                temp = temp->next; // 3. Fixed assignment and typo
            }
            temp->next = newn; // 4. Linked new node at the end
        }

        iCount++;
    }

            void InsertAtPos(int iNO, int iPos)
             {
                PNODE temp = NULL;
                PNODE newn = NULL;
                int i= 0;

                if((iPos < 1 ) || (iPos > iCount+1))
                cout<<"Invalid Position\n";
                return;

                if(iPos == 1)
                {
                    InsertFirst(iNO);
                }

                else if(iPos == iCount+1)
                {

                    InsertLast(iNO);
                }

                else
                {
            
                temp = first;
                newn = new node;

                newn->data = iNO;
                newn->next =NULL;


                for(i=1 ; i<iPos-1; i++)
                {
                    temp= temp ->next;

                }
                 newn->next=temp->next;
                 temp->next = newn;

                iCount++;

                }
             }

            void DeleteFirst()
             {
                PNODE temp = NULL;

                if(first == NULL)            //LL is empty
                {
                    return;
                }
                else if(first->next == NULL)    //LL is contaion at least one node 
                {
                    delete first ;
                    first = NULL;

                }
                else                   //LL contain more than one node
                {  
                    temp= first;
                    first = first->next ;
                    delete temp;
                    
                }
                iCount--;
                
             }

            void DeleteLast()
             {
                
                PNODE temp = NULL;

                if(first == NULL)            //LL is empty
                {
                    return;
                }
                else if(first->next == NULL)    //LL is contaion at least one node 
                {
                    delete first ;
                    first = NULL;
                }
                else                   //LL contain more than one node
                {  
                    temp= first;
                    while (temp->next->next != NULL)
                    {
                        temp=temp->next;
                    }
                    
                    delete temp->next;
                    temp->next= NULL;

                }
                iCount--;
                
             }

             void DeleteAtPos(int iPos)
             {
                PNODE temp = NULL;
                PNODE target = NULL;
                int i= 0;

                if((iPos < 1 ) || (iPos > iCount))
                cout<<"Invalid Position\n";
                return;

                if(iPos == 1)
                {
                    DeleteFirst();
                }
                else if(iPos == iCount)
                {
                    DeleteLast();
                }
                else
                {
                temp = first;


                for(i=1 ; i<iPos-1; i++)
                {
                    temp= temp ->next;

                }
                target = temp-> next;
                temp->next= temp->next->next;
                delete target;


                iCount--;

                }
             }

             void Display()
             {
                PNODE temp = NULL;
                temp = first;

                while(temp != NULL)
                {
                    cout<<" | "<<temp->data<<" | -> ";
                    temp= temp->next;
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
   int iRet = 0;
    SinglyLL obj;
  
    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Node Are :"<<iRet<<endl;


    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(151);
    obj.Display();
     iRet = obj.Count();
    cout<<"Number of Node Are :"<<iRet<<endl;


      obj.DeleteFirst();
        obj.Display();
     iRet = obj.Count();
    cout<<"Number of Node Are :"<<iRet<<endl;




    obj.DeleteLast();
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Node Are :"<<iRet<<endl;    


    obj.InsertAtPos(105,5);
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Node Are :"<<iRet<<endl; 




    obj.DeleteAtPos(4);
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Node Are :"<<iRet<<endl; 

    return 0;
}









