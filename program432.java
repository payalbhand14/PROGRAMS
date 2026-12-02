import java.util.*;

public class program432
{
    public static void main(String []A)
    {
        Queue <Integer> qobj = new LinkedList <Integer>();

        qobj.add(11);
        qobj.add(21);
        qobj.add(31);

        System.out.println(qobj); // 11  21  31

        System.out.println(qobj.remove()); // 11

        System.out.println(qobj); // 21  31

        System.out.println(qobj.size()); // 2
        System.out.println(qobj.isEmpty()); //false

        System.out.println(qobj.peek()); // 21
        System.out.println(qobj); // 21 31

        qobj.clear();

    }
}