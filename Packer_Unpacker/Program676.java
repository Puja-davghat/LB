import java.io.*;
import java.util.*;
class Program676
{
       public static void main(String A[]) throws Exception
    {
        FileOutputStream foobj = null;
        File  fobj = new File("Pune.txt");

        if (!fobj.exists())
        {
            fobj.createNewFile();
        }
       foobj =  new FileOutputStream(fobj);
       String data ="Jay Ganesh...";

       byte Bdata [] =data.getBytes();

       foobj.write(Bdata);

       foobj.close();
    }
}
