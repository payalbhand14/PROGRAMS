import java.util.*;

public class program434
{
    public static void main(String []A)
    {
        //Duplicate values are not allowed.
        //It does not maintain insertion order.
        
        HashSet <Integer> hobj = new HashSet <Integer>();

        hobj.add(11);
        hobj.add(21);
        hobj.add(31);
        hobj.add(51);
        hobj.add(111);

        System.out.println(hobj); 

    }
}