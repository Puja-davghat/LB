//packing.txt java file
import java.io.*;
import java.util.*;
class Program680
{
       public static void main(String A[]) throws Exception
    {
        String FloderName = "Hello";

        File fobj = new File(FloderName);

        if(fobj.exists())
        {
            System.out.println("Folder is Present.");
        }
        else
        {
         System.out.println("there is no such Folder.");   
        }


        
    }
}
