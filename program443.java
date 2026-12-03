import java.util.*;

public class program443
{
    public static void main(String []A)
    {
        //Synchronised
        Hashtable <Integer,String> hobj = new Hashtable<Integer,String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Aman");  
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        System.out.println(hobj);

    }
}