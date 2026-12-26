class node
{
    public int data;
    public node next;
    public node prev;

    public node(int iNo)
    {
        data = iNo;
        next = null;
        prev = null;
    }
}

class DoublyCL
{
    public node first;
    public node last;
    public int iCount;

    public DoublyCL()
    {
        System.out.println("Linklist object gets created..... ");

        first = null;
        last = null;
        iCount = 0;
    }

}

public class program569
{
    public static void main(String A[])
    {
        DoublyCL obj = new DoublyCL();

    }  
}
