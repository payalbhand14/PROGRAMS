import java.util.*;

public class program430
{
    public static void main(String []A)
    {
        Stack <String> sobj = new Stack<String>();

        sobj.push("payal");
        sobj.push("sanchita");
        sobj.push("Tanisha");
        sobj.push("kalyani");

        System.out.println(sobj);

        System.out.println(sobj.pop());

        System.out.println(sobj);

        System.out.println(sobj.peek());

        System.out.println(sobj);
        
    }
}