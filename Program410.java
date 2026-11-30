import java.util.*;
class Program407
{
    public static void main(String[] A)
    {
        ArrayList <Integer> aobj = new ArrayList<Integer>(10);

        aobj.add(11);
        aobj.add(21);
        aobj.add(31);
        aobj.add(51);
        aobj.add(61);

        System.out.println(aobj);
        System.out.println(aobj.size()); // display size

        System.out.println(aobj.contains(151));
       
        System.out.println(aobj.get(2)); // display index 2 

         aobj.remove(2); // detele indexof 2 data
         
        System.out.println(aobj);
    }
}