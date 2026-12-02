import java.util.*;

class Student
{
    public int Rno;
    public String Name;
    public String City;
    public float Marks;

    public Student(int A, String B, String C, float D)
    {
        this.Rno = A;
        this.Name = B;
        this.City = C;
        this.Marks = D;

    }
    @Override
    public String toString()
    {
        return Rno+" |" +Name+ "|" +City+ "|" +Marks;
    }
}

public class program421
{
    public static void main(String []A)
    {
        LinkedList <Student> lobj = new LinkedList<Student>(); //Create empty LinkedList.

        Student sobj1 = new Student(11,"Payal", "pune", 98.7f);
        Student sobj2 = new Student(12,"Amit", "satara", 87.7f);
        Student sobj3 = new Student(13,"sumit", "mumbai", 94.7f);
        Student sobj4 = new Student(14,"sakshi", "pune", 76.7f);
        Student sobj5 = new Student(15,"mayur", "nagar", 88.7f);

        

        System.out.println(sobj1); 
        System.out.println(sobj2);
        System.out.println(sobj3);
        System.out.println(sobj4);
        System.out.println(sobj5);

        Iterator iobj = lobj.iterator();
        
        while(iobj.hasNext())
        {
            System.out.println(iobj.next());
        }

        lobj.clear();//Removes all elements from LinkedList.
    }
}