import java.util.*;

public class program435
{
    public static void main(String []A)
    {
        HashSet <Integer> hobj = new HashSet <Integer>();

        hobj.add(11);
        hobj.add(21);
        hobj.add(31);
        hobj.add(51);
        hobj.add(111);

        System.out.println(hobj);
        
        System.out.println(hobj.contains(51));//true
        System.out.println(hobj.contains(55));//false

        System.out.println(hobj.remove(51));//true
        System.out.println(hobj.contains(51));//false

    }
}