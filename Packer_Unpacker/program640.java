import java.io.*;
import java.util.*;

class program640
{
    public static void main(String A[]) throws Exception
    {
        FileWriter fobj = new FileWriter("python.txt");

        fobj.write("Jay Ganesh...");        //issue
        fobj.close();                       //issue resolved

    }
}
