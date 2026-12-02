import java.util.*;

public class program431
{
    public static void main(String []A)
    {
        Stack <String> sobj = new Stack<String>();

        System.out.println(sobj.empty());//true

        sobj.push("pune");
        sobj.push("satara");
        sobj.push("nagar");
        sobj.push("mumbai");

        System.out.println(sobj.empty());//false
        System.out.println(sobj);

        System.out.println(sobj.search("satara"));//3
        System.out.println(sobj.search("sangali"));//-1

        sobj.clear();

    }
}