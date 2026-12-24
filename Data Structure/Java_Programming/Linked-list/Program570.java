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
 {}

 
 public void InsertLast(int iNo)
 {}


 
 public void InsertAtPos(int iNo, int iPos)
 {}

 
public  void DeleteFirst()
 {}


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

public class Program570
{
 public static void main(String arg[])
 {
   DoublyCLL obj = new DoublyCLL();
 }
    
}
