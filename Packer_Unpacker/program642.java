import java.io.*;
import java.util.*;

class program642 
{
    public static void main(String A[]) throws Exception
    {
        FileReader fobj = new FileReader("python.txt");

        System.out.println((char)fobj.read());   //  J
        System.out.println((char)fobj.read());   //  a
        System.out.println((char)fobj.read());   //  y

        System.out.println(fobj.read());   

    }
}
