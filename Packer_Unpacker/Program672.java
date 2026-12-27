class Program672
{
       public static void main(String A[])
    {
        String Fname = "Marvellous.txt";
        int Fsize = 1987;

        String Header = Fname+" "+Fsize; 
        System.out.println(Header);
        System.out.println(Header.length());

        for( int i = Header.length(); i < 100;i++)
        {
        Header = Header+" ";
        }
        System.out.println(Header);
        System.out.println(Header.length());
        
        // Above code used  in packing 
        //bellow code used in unpacking
        
        Header  = Header.trim();
        System.out.println(Header);
        System.out.println(Header.length());

        String Tokens[] =Header.split(" ");

        System.out.println("File Name is :"+Tokens[0] );
        System.out.println("File Size is :"+Tokens[1] );


    }
}