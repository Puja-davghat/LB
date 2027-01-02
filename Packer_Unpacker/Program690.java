
import java.io.*;
import java.util.Scanner;

class Program690
{
       public static void main(String A[]) throws Exception
    {
        Scanner scanner = null;
        String FloderName = "";
        String Header = "";
        String PackFileName = "";

        scanner = new  Scanner(System.in);

        System.out.println("Enter the name of Folder: ");
        FloderName = scanner.nextLine();

        System.out.println("Enter the name of Packed file :");
        PackFileName = scanner.nextLine();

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
                if((fArr[i].getName()).startsWith("."))  // macos file issue sloved.
                {
                    continue;
                }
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

                Header = "";
            } // End of for

            foobj.close();

        } // end of if 

        else
        {
         System.out.println("there is no such Folder is Present.");   
        }
        
    } // End of main
    
}  // End of class 
