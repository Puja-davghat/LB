import java.io.*;
import java.util.*;
class Program647
{
  public static void main(String A[] )  throws Exception
  {
    Scanner scanner = null;   // Fixed: Changed String to Scanner
    String Filename = null;
    File fobj = null;
    FileOutputStream foobj = null;
    String str = "Hello";

    scanner = new Scanner(System.in);
    
    System.out.println("Enter the file Name :-");
    Filename = scanner.nextLine();

    fobj = new File(Filename);

    if(fobj.exists())
    {
        foobj = new FileOutputStream(fobj);

        foobj.write(str.getBytes());    

        foobj.close();
    }
    else
    { 

        System.out.println("File gets successfully created.");
    }
  }

}