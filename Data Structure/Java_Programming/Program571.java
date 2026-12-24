class node
{
 public int data ;
 public node next;
 public node prev;

 public node (int iNo)
 {
    data = iNo;
    next = null;
    prev = null;
 }

}

class DoublyCLL
{
 public node first;
 public node last;
 public int iCount;

   
 public DoublyCLL() 
 {

    System.out.println("Linlsit object get created.");
    first= null;
    last= null;
    iCount = 0;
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
 {}

 
public  void DeleteFirst()
 {
  
 }


public void DeleteLast()
 {}


 public void DeleteAtLast(int iPos)
 {}


 public void Display()
 {}


 public int Count()
 {

   return  iCount;
 }




}

public class Program571
{
 public static void main(String arg[])
 {

  int iRet = 0;
   DoublyCLL obj = new DoublyCLL();

   obj.InsertFirst(51);
   obj.InsertFirst(21);
   obj.InsertFirst(11);



   obj.InsertLast(121);

  obj.InsertLast(151);
  obj.InsertLast(111);

  obj.Display();

  iRet = obj.Count();
  System.out.println("Number of elements are :"+iRet);
 }
    
}
