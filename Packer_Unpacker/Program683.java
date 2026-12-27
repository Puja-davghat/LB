//packing.txt java file
import java.io.*;
import java.util.*;
class Program683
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

            for(int i = 0; i < fArr.length; i++)
            {

                System.out.println("file name :"+fArr[i].getName()+"File Size:"+fArr[i].length());
            }

        }
        else
        {
         System.out.println("there is no such Folder is Present.");   
        }


        
    }
}
