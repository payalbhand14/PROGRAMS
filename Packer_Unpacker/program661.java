import java.io.*;
import java.util.*;

class program661
{
    public static void main(String A[])
    {
        String str = "  abc   de  fgh   ";

        System.out.println(str);  //   abc   de  fgh   
        str = str.trim();
        System.out.println(str);  //abc   de  fgh
        str = str.replaceAll("  "," ");   
        System.out.println(str);  //abc  de fgh
    }
}