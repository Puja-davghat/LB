import java.io.*;
import java.util.*;
class Program638
{
    public static void main(String A[] )  throws Exception
    {
        Scanner scanner = null;   // Fixed: Changed String to Scanner
        String Filename = null;
        File fobj = null;

        scanner = new Scanner(System.in);
        
        System.out.println("Enter the file Name :-");
        Filename = scanner.nextLine();

        fobj = new File(Filename);

        if(fobj.exists())
        {
            System.out.println("File is already present.");
        }
        else
        { 
            fobj.createNewFile();
            System.out.println("File gets successfully created.");
        }
    }

}