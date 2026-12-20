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

    public void InserFirst(int iNo)
    {
        node newn = null;
        newn = new node(iNo);

        if(first == null)
        { 
        first = newn;
        }
        else
        {
            newn.next = newn;
            first = newn;
        }
        iCount++;
    }

    public void InserLast(int iNo)
    {
        node newn = null;
        node temp = null;

        newn = new node(iNo);

        if(first == null)
        { 
        first = newn;
        }
        else
        {
            temp = first;
            while (temp.next != null)
            {
                temp=  temp.next;
            }

            temp.next =newn;

        }
        iCount++;
    }

    public void InserAtPos(int iNo, int iPos)
    {

    }

    public void DeleteFirst()
    {

    }

    public void DeleteLast()
    {
        
    }

    public void DeleteAtPos(int iPos)
    {
        
    }

    public void Dispalay()
    {
        node temp = null;

        temp = first;
        while (temp != null)
            {
            System.out.print(" |"+temp.data+"|->");
            temp = temp.next;
            }

            System.out.println("null");
    }

    public int Count()
    {
        return this.iCount;
    }
}

class program565
{
    public static void main(String A[])
    {
        int iRet = 0;
        SinglyLL obj = new SinglyLL();

        obj.InserFirst(51);
        obj.InserFirst(11);
        obj.InserFirst(21);

        obj.Dispalay();

        obj.Count();

        System.out.println("Number of node are :"+iRet);
     
        


        obj.InserLast(151);
        obj.InserLast(121);
        obj.InserLast(212);

        obj.Dispalay();

        obj.Count();

        System.out.println("Number of node are :"+iRet);
        
    }
}