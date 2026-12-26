import java.io.*;
class Program626
{
    public static void main(String A[] )
    {
         File fobj = new File("LB.txt");

         System.out.println("File name is : "+fobj.getName());
         System.out.println("File Path : "+fobj.getPath());
         System.out.println("File Absolute Path :"+fobj.getAbsolutePath());
         System.out.println("File Size :"+fobj.length());
         

    }
}