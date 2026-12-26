import java.io.*;
class Program631
{
    public static void main(String A[] )
    {
        File fobj = new File("LB.txt");

       if(fobj.exists()) // remove == true
       {
            System.out.println("file is present in Current directory");
       }
       else
       {
        System.out.println("There is No Such ile.");
       }
    }
}