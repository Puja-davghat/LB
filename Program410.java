import java.util.*;
class Program407
{
    public static void main(String[] A)
    {
        ArrayList <String> aobj = new ArrayList<String>(10);

        aobj.add("PPA");
        aobj.add("LB");
        aobj.add("PYTHON");
        aobj.add("LSP");
        aobj.add("Angular");

        System.out.println(aobj);
        System.out.println(aobj.size()); // display size

        System.out.println(aobj.contains("LSB"));
       
        System.out.println(aobj.get(2)); // display index 2 

         aobj.remove(2); // detele indexof 2 data
         
        System.out.println(aobj);
    }
}