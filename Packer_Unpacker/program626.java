import java.io.*;

class program626 
{
    public static void main(String A[])
    {
        File fobj = new File("LB.txt");

        System.out.println("File name is : "+fobj.getName());
        System.out.println("File Path : "+fobj.getPath());
        System.out.println("File AbsolutePath : "+fobj.getAbsolutePath());
        System.out.println("File size : "+fobj.length());
        
    }
}
