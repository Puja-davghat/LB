
import java.io.*;
class Program634
{
    public static void main(String A[] ) //throws Exception 
    {
        try
        {
            File fobj = new File("PPA.txt"); 
            fobj.createNewFile();    
        }
        catch(IOException iobj) //specific catch
        {
            System.out.println("Exception Occured : "+iobj);
        }
    }
}