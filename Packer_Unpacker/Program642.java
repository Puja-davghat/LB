//Read file
import java.io.*;
import java.util.*;
class Program642

{
  public static void main(String A[] )  throws Exception
  {
    FileReader fobj = new FileReader("python.txt");

    System.out.println((char)fobj.read()); //74 -> J asscii value show kart fiereader 
    System.out.println((char)fobj.read()); //97 -> a
    System.out.println((char)fobj.read()); //121 -> y
    System.out.println(fobj.read()); // no any char ->  -1
    
  }
}

