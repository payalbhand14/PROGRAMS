import java.io.*;
import java.util.*;

class program668
{
    public static void main(String A[])
    {
        String Fname = "A.txt";
        int Fsize = 10;
        
        String Header = Fname + " " + Fsize;
        System.out.println(Header);     //A.txt 10
        System.out.println(Header.length());  // 8

        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";
        Header = Header + " ";

        System.out.println(Header);   
        System.out.println(Header.length());  
    }
}