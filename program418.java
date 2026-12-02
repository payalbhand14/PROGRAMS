class Student
{
    public int Rno;
    public String Name;
    public String City;
    public float Marks;

    public String toString()
    {
        return Rno+"| "+Name+" | "+City+" | "+Marks;
    }
}

public class program418
{
    public static void main(String []A)
    {
        Student sobj = new Student();

        sobj.Rno = 11;
        sobj.Name = "Payal";
        sobj.City = "Pune";
        sobj.Marks = 98.5f;

        System.out.println(sobj); //implicite call toString 

    }
}