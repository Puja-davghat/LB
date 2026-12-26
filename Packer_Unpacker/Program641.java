//Read file
import java.io.*;
import java.util.*;
class Program641

{
  public static void main(String A[] )  throws Exception
  {
    FileReader fobj = new FileReader("python.txt");

    System.out.println(fobj.read()); //74 -> J asscii value show kart fiereader 
    System.out.println(fobj.read()); //97 -> a
    System.out.println(fobj.read()); //121 -> y
    
    
  }
}

