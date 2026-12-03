import java.util.*;

public class program441
{
    public static void main(String []A)
    {
        //non synchronised
        HashMap <Integer,String> hobj = new HashMap<Integer,String>();

        hobj.put(11,"Bhushan");
        hobj.put(12,"Chaitny");
        hobj.put(13,"Amit");
        hobj.put(14,"Gaurav");
        hobj.put(13,"Amit"); // Duplicate key

        System.out.println(hobj);

    }
}