//tokenization
class Program665

{
       public static void main(String A[])
    {
        String str = "   India  is  My  country.   ";
        
        
        str = str.trim();
        str = str.replaceAll("\\s+"," ");
        String Arr[] = str.split(" ");
        System.out.println(Arr.length);  //10 is wrong ans

    }
}