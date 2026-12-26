import java.io.*;
class Program629
{
    public static void main(String A[] )
    {
        File fobj = new File("LB.txt");

       if(fobj.exists() == true)
       {
            System.out.println("file is present in Current directory");
       }
       else
       {
        System.out.println("Yhere is No Such ile.");
       }
    }
}