import java.util.*;
 
public class program410
{
    public static void main(String []A)
    {
        ArrayList <String> aobj = new ArrayList<String>(10); //<> --> for rapper
        
        aobj.add("ppa");
        aobj.add("LB");
        aobj.add("Python");
        aobj.add("LSB");
        aobj.add("Angular");

        System.out.println(aobj);
        System.out.println(aobj.size());   //5
        System.out.println(aobj.contains("LSB")); //true
        System.out.println(aobj.get(2));

        aobj.remove(2);
        System.out.println(aobj);

    }
}