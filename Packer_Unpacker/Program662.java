
class Program662
{
       public static void main(String A[])
    {
        String str = "  abc   de  fgh   ijk lm   yz  ";
        
        System.out.println(str.length()); //31
        System.out.println(str);

        str = str.trim();
        System.out.println(str);
        System.out.println(str.length()); //27

        str = str.replaceAll("\\s+"," "); // one or more than one spce replace is single space
        System.out.println(str);
        System.out.println(str.length()); //20



        
      
    }
}