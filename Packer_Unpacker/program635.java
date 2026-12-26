import java.io.*;

class program635 
{
    public static void main(String A[]) //throws Exception
    {
        try
        {
        File fobj = new File("PPA.txt");  

        fobj.createNewFile();   
        }
        catch(IOException iobj)  // Specific catch
        {
            System.out.println("Exception occures : "+iobj);
        }
    }
}
