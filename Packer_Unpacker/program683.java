import java.io.*;
import java.util.*;

class program681
{
    public static void main(String A[]) throws Exception
    {
        String FolderName = "Demo";

        File fobj = new File(FolderName);

        if(fobj.exists() && fobj.isDirectory())
        {
            System.out.println("Folder is present");

            File fArr[] = fobj.listFiles();

            System.out.println("Number of files in folder are :"+fArr.length);

            for(int i = 0; i < fArr.length;i++)
            {
                System.out.println("File name :"+fArr[i].getName()+"File size :"+fArr[i].length());
            }
 
        }
        else
        {
            System.out.println("There is no such folder");
        }

    }
}