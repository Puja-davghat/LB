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

  newn = new node(iNo);

  if((first == null) && (last == null))
  { 
    first = newn;
    last = newn;
  }
  else
    {
      last.next= newn;
      newn.prev =last;

    }

      last.next = first;
      first.prev = last;

      iCount++;
   }


 
 public void InsertAtPos(int iNo, int iPos)
 {
   int i = 0;
   node newn = null;
   node temp = null;
   

   if((iPos < 1) && (iPos > iCount+1 ))
   {
      System.out.println("Invalid position");
      return;

   }

   if(iPos == 1)
   {
      InsertFirst(iNo);

   }
   else if(iPos == iCount+1)
   {
 InsertLast(iNo);
   }  
   else
   {
      newn = new node(iNo);

      temp = first;

      for(  i =1 ; i < iCount - 1; i++)
      {
         temp = temp.next;

      }
      newn.next = temp.next;
         temp.next.prev =newn;

         temp.next = newn;
         newn.prev = temp;

         iCount++;
   }

}


 
public  void DeleteFirst()
 {
   if(first == null && last == null)
   {
      return;
   }
   else if(first == last)
   {
      first = null;
      last = null;
      
      System.gc();
   }
   else
   {
      first = first.next;

      last. next = first;
      first.prev = last;

      System.gc();


   }
   iCount--;
  
 }


public void DeleteLast()
 {
   
   if(first == null && last == null)
   {
      return;
   }
   else if(first == last)
   {
      first = null;
      last = null;
      
      System.gc();
   }
   else
   {
     last = last.prev;

      last. next = first;
      first.prev = last;

      System.gc();


   }
   iCount--;
  
 }


 public void DeleteAtLast(int iPos)
 {
   int i = 0;
   node temp = null;
   

   if((iPos < 1) && (iPos > iCount ))
   {
      System.out.println("Invalid position");
      return;

   }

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

      for(  i =1 ; i < iCount - 1; i++)
      {
         temp = temp.next;
      }
     
         temp.next = temp.next.next;
         temp.next.prev = temp;

         System.gc();

         iCount--;
   }
 }


 public void Display()
 {
   node temp = null;

   temp = first;
   if(first== null && last == null)
   {
      System.out.print("LinkedList is Empty");
      return;
   }
   do{
      System.out.println("| "+ temp.next+ " | <=> ");
      temp = temp.next;

   }while(temp.next != last.next);

 }


 public int Count()
 {

   return  iCount;
 }




}

public class Program574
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

  obj.InsertAtPos(105,5);
  obj.Display();
  iRet = obj.Count();
  System.out.println("Number of elements are :"+iRet);

  obj.DeleteAtLast(5);
  obj.Display();
  iRet = obj.Count();
  System.out.println("Number of elements are :"+iRet);




 }
    
}
