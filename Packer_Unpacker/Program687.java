//packing.txt java file
import java.io.*;
import java.util.*;
class Program687
{
       public static void main(String A[]) throws Exception
    {
        String FloderName = "Demo";
        String Header = " ";
        String PackFileName = "Pack.txt";

        File fobj = new File(FloderName);

        if(fobj.exists() && fobj.isDirectory())
        {
            File Packobj = new File(PackFileName);
            Packobj.createNewFile();
            FileOutputStream foobj = new FileOutputStream(Packobj);

            System.out.println("Folder is Present.");

            File fArr[] = fobj.listFiles();

            System.out.println("Number of file in the folder are  : "+fArr.length);

            for(int i = 0; i < fArr.length; i++)
            {
                Header = Header + fArr[i].getName();
                Header = Header + " ";
                Header = Header + fArr[i].length();

                

                for(int j = Header.length(); j < 100; j++)
                {
                    Header = Header + " ";
                    
                }

                System.out.println(Header);
                 System.out.println(Header.length());
                foobj.write(Header.getBytes());

                Header = "";//imp
            
            }

            foobj.close();

        }
        else
        {
         System.out.println("there is no such Folder is Present.");   
        }


        
    }
}
