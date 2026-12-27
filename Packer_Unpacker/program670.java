import java.io.*;
import java.util.*;

class program670
{
    public static void main(String A[])
    {
        String Fname = "Marvellous.txt";
        int Fsize = 1987;
        
        String Header = Fname + " " + Fsize;
        System.out.println(Header);                 //Marvellous.txt 1987
        System.out.println(Header.length());       //19 

        for(int i = Header.length() ; i < 100; i++)
        {
            Header = Header + " ";
        }

        System.out.println(Header);   
        System.out.println(Header.length());  // 100
    }
}