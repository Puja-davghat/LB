import java.io.*;
class Program63
{
    public static void main(String A[] ) 
    {
        try
        {
            File fobj = new File("LB.txt"); 
            
            fobj.createNewFile();    
        }
        catch(IOException iobj) 
        {
            System.out.println("Exception Occured : "+iobj);
        }
        catch(Exception eobj)  
        {
             System.out.println("Exception Occured : "+eobj);
        }
    }
}