//Queue

#include<stdio.h>
#include<stdlib.h>

struct node 
{
    int data ;
    struct node *next;

};

void Enqueue(struct node **first ,int iNo)    //InsertLast
{
    struct node *newn = NULL;
    struct node *temp = NULL;

    newn =(struct node*)malloc(sizeof(struct node));
    
    newn->data=iNo;
    newn->next =NULL;
     if(*first == NULL)
     {
            *first = newn;
     }
     else
     {
            temp = *first;
            
            while (temp->next != NULL)
            {
                temp = temp->next;
                
            }
            temp->next = newn;
        
     }
}

int Dequeue(struct node **first )    //Deletefirst
{
    int iRet = 0;
    struct node *temp = NULL;

    if(*first == NULL)     //stack is empty
    {
        printf("Queue is Empty\n");
        return -1;
    }
    else    
    {
       iRet = (*first)->data;
       temp = *first;
       *first = (*first)->next;

       free(temp);

       return iRet;
    }   
}

void Display(struct node *first )
{
    printf("Elements of Queue are :\n");
    
    while (first != NULL)
    {
        printf("| %3d | --",first->data);
        first = first->next;    

    }

    printf("\n");  
}

 

int Count(struct node *first )
{ 
    int iCount = 0;
    
    while (first != NULL)
    {
        iCount++;
        first = first->next;    

    }
    return iCount;
}



int main()
{
    int iRet = 0;

   struct node *head = NULL;

    Enqueue(&head, 11);
    Enqueue(&head, 21);
    Enqueue(&head, 51);
    Enqueue(&head, 101);
    Enqueue(&head, 111);
    Enqueue(&head, 151);

    Display(head);

    iRet = Dequeue(&head);
    printf("Removed element is :%d\n",iRet);

    iRet = Dequeue(&head);
    printf("Removed element is :%d\n",iRet);


    Display(head);

    iRet = Count(head);
    printf("Number of elements in the Queue :%d\n ",iRet);



    return  EXIT_SUCCESS;
}


