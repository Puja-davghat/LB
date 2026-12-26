//Read file
import java.io.*;
import java.util.*;
class Program643

{
  public static void main(String A[] )  throws Exception
  {
    FileReader fobj = new FileReader("python.txt");
    int iRet = 0;
    while((iRet = fobj.read()) != -1)
    {
      System.out.println((char)iRet);
    }
    
    fobj.close();
    
  }
}

