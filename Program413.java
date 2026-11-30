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

        int iSum =0;
        for(int iCnt = 0; iCnt < aobj.size(); iCnt++)
        {
            System.out.println(aobj.get(iCnt));
            iSum = iSum + aobj.get(iCnt)  ;
            
        }
        System.out.println(iSum);
        aobj.clear();
        System.out.println(aobj);
}
    }
    