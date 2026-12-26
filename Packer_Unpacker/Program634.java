
import java.io.*;
class Program634
{
    public static void main(String A[] ) throws Exception
    {
        File fobj = new File("PPA.txt"); // file is not created this line crete obj  
         
        //checked Expection-IOExeption
        fobj.createNewFile();    //file get creted
    }
}