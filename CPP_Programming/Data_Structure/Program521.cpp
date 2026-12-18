#include <iostream>
using namespace std;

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
        cout << "Object of SinglyLL gets created Successfully.\n";
        first = NULL;
        iCount = 0;
    }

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

    void InsertAtPos(int iNO, int iPos) {}
    void DeleteFirst() {}
    void DeleteLast() {}
    void DeleteAtPos(int iPos) {}

    void Display()
    {
        PNODE temp = first;

        while (temp != NULL)
        {
            cout << " | " << temp->data << " | -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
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
    iRet = obj.Count(); // 5. Added ()
    cout << "Number of Nodes Are : " << iRet << endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(151);

    obj.Display();
    iRet = obj.Count(); // 5. Added ()
    cout << "Number of Nodes Are : " << iRet << endl;

    return EXIT_SUCCESS;
}
