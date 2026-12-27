//packing.txt java file
import java.io.*;
import java.util.*;
class Program682
{
       public static void main(String A[]) throws Exception
    {
        String FloderName = "Demo";

        File fobj = new File(FloderName);

        if(fobj.exists() && fobj.isDirectory())
        {
            System.out.println("Folder is Present.");

            File fArr[] = fobj.listFiles();

            System.out.println("Number of file in the folder are  : "+fArr.length);

        }
        else
        {
         System.out.println("there is no such Folder is Present.");   
        }


        
    }
}
