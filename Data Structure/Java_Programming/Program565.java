
class node 
{
    public int data;
    public node next;
    
    public node(int no)
    {
        this.data = no;
        this.next = null;
    }
}
class SinglyLL
{
    public node first;
    public int iCount;

public SinglyLL()
{
    System.out.println("Object created successfully ");
    this.first = null;
    this.iCount = 0;


}
public void InsertFirst(int iNo)
{
    
        node newn = null;

        newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            newn.next= first;
            first= newn;
        }
        iCount++;
}

public void InsertLast(int iNo)
{
    node newn = null;
    node temp = null;

        newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            temp = first;

            while(temp.next != null)
            {
                temp = temp.next;
            }

            temp.next = newn;
        }
        iCount++;
}

public void InsertAtPos(int iNo, int iPos)
{
  node newn = null;
  node iPos = null;
  node iCount = null;
  
  newn = new node(iNo);
    if((iPos < 1 ) || (iPos > iCount+1))
        {
          System.out.println("Invalid Position");
                return;
        }
  if(iPos == null)
  {
    InsertFirst(iNo);
  }
}

public void DeleteFirst()
{}

public void DeleteLast()
{}


public void DeleteAtPos(int iPos)
{}


public void Display()
{
    node temp = null;

    temp = first;

    while(temp != null)
    {
        System.out.println("| "+temp.data+" | _>");
        temp = temp.next;
    }
}

public int Count()
{
    return this.iCount;
}
}

class Program564
{
    public static void main(String[] args)
    {
        int iRet = 0;

       SinglyLL obj = new SinglyLL();

       obj.InsertFirst(11);
       obj.InsertFirst(21);
       obj.InsertFirst(51);
      
       obj.Display();

       iRet = obj.Count()
       System.out.println("number of nodes are : "+iRet)


    }

}