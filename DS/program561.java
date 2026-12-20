class node
{
    public int data;
    public node next;

    public node(int No)
    {
        this.data = No;
        this.next = null;
    }
}

class SinglyLL
{
    public node first;
    public int iCount;

    public SinglyLL()
    {
        System.out.println("object created successfully");

        this.first = null;
        this.iCount = 0;
    }
}

class program561
{
    public static void main(String A[])
    {
        SinglyLL obj = new SinglyLL();
        
    }
}