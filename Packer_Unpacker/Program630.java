import java.io.*;
class Program630
{
    public static void main(String A[] )
    {
        File fobj = new File("PPA.txt");

       if(fobj.exists() == true)
       {
            System.out.println("file is present in Current directory");
       }
       else
       {
        System.out.println("There is No Such ile.");
       }
    }
}