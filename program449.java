import java.util.*;

public class program449
{
    public static void main(String []A)
    {
        Hashtable <Integer,String> hobj = new Hashtable<Integer,String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Aman");  
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        System.out.println(hobj);

        for(Map.Entry<Integer,String> eobj : hobj.entrySet()) 
        {
            System.out.println("keys : "+eobj.getKey()+" Value :"+eobj.getValue());
        }
    }
}