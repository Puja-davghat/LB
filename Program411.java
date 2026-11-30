import java.util.*;
class Program407
{
    public static void main(String[] A)
    {
        ArrayList <Float> aobj = new ArrayList<Float>();

        aobj.add(10.5f);
        aobj.add(20.5f);
        aobj.add(30.5f);
        aobj.add(40.5f);
        aobj.add(50.5f);

        System.out.println(aobj);
        System.out.println(aobj.size()); // display size

        System.out.println(aobj.contains(17.5f));
       
        System.out.println(aobj.get(2)); // display index 2 

         aobj.remove(2); // detele indexof 2 data
         
        System.out.println(aobj);
    }
}