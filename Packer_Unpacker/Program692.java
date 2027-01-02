
import java.io.*;
import java.util.Scanner;

class Program692
{
       public static void main(String A[]) throws Exception
    {
        Scanner scanner = null;
        String FloderName = "";
        String Header = "";
        String PackFileName = "";
        FileInputStream fiobj = null;
        FileOutputStream foobj = null;
        File Packobj = null;
        int iRet = 0;
        byte Buffer[] = new byte[1024];




        scanner = new  Scanner(System.in);

        System.out.println("Enter the name of Folder: ");
        FloderName = scanner.nextLine();

        System.out.println("Enter the name of Packed file :");
        PackFileName = scanner.nextLine();

        File fobj = new File(FloderName);

        //check weather the folder is present or not.
        if(fobj.exists() && fobj.isDirectory())
        {

            //create new file for packing
            Packobj = new File(PackFileName);
            Packobj.createNewFile();

            foobj = new FileOutputStream(Packobj);

            System.out.println("Directory  is Present.");

            File fArr[] = fobj.listFiles();

            System.out.println("Number of file in the Directory are  : "+fArr.length);

            //Iterate the all Files from directory
            for(int i = 0; i < fArr.length; i++)
            {
                if((fArr[i].getName()).startsWith("."))  // macos file issue sloved.
                {
                    continue;
            
                }
                //fileter out all non files(Directory)
                if(!fArr[i].isFile())
                {
                    continue;
                }


                //header formation
                Header = Header + fArr[i].getName();
                Header = Header + " ";
                Header = Header + fArr[i].length();

                
                //make the header of 100 bytes.
                for(int j = Header.length(); j < 100; j++)
                {
                    Header = Header + " ";
                    
                }

                //write the header into packed file
                foobj.write(Header.getBytes());
                
                //write the file data into packed file
                fiobj = new FileInputStream(fArr[i]);

                while((iRet = fiobj.read(Buffer,0,1024)) != -1)
                {
                    foobj.write(Buffer , 0 ,iRet);

                }
                fiobj.close();


                //make the header string empty 
                Header = "";
            } // End of for


            //closed the packed file object .
            foobj.close();

        } // end of if 

        else
        {
         System.out.println("there is no such Folder is Present.");   
        }
        
    } // End of main
    
}  // End of class 
