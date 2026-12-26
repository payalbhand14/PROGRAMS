import java.io.*;

class program636 
{
    public static void main(String A[]) 
    {
        try
        {
            File fobj = new File("LB.txt");  
            fobj.createNewFile();   
        }
        catch(IOException iobj) 
        {
            System.out.println("Exception occures : "+iobj);
        }
        catch(Exception eobj)    
        {
           System.out.println("Exception occures : "+eobj); 
        }
    }
}
