import java.io.*;
import java.util.*;

class program667
{
    public static void main(String A[])
    {
        String Fname = "A.txt";
        int Fsize = 10;
        
        String Header = Fname + " " + Fsize;
        System.out.println(Header);     //A.txt 10
        System.out.println(Header.length());  // 8
    }
}