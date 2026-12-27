import java.io.*;
import java.util.*;

class program678
{
    public static void main(String A[]) throws Exception
    {
        File srcFile = null, DestFile = null;
        FileInputStream fiobj = null;
        FileOutputStream foobj = null;
        Scanner scanner = null;
        String srcFileName = null, DestFileName = null;
        byte Buffer[] = new byte[1000];
        int iRet = 0;

        scanner = new Scanner(System.in);

        System.out.println("Enter the name of source file :");
        srcFileName = scanner.nextLine();

        System.out.println("Enter the name of Destination file :");
        DestFileName = scanner.nextLine();

        srcFile = new File(srcFileName);
        DestFile = new File(DestFileName);

        if(!srcFile.exists())
        {
            System.out.println("Unable to procced as source file is missing");
            return;
        }
        
        DestFile.createNewFile();

        fiobj = new FileInputStream(srcFile);
        foobj = new FileOutputStream(DestFile);

        while((iRet = fiobj.read(Buffer))!=-1)
        {
            foobj.write(Buffer,0,iRet);
        }

        fiobj.close();
        foobj.close();

    }
}