import java.util.Scanner;
class program344
{
    public static void main(String A[])
    {

        int icnt = 0, iSize =0;
        int ptr[]=null;             
         Scanner scanner = null;

         scanner = new Scanner(System.in);


        System.err.println("Enter the number of elements : ");
        iSize = scanner.nextInt();

        //step1:Allacte the memory
        ptr = new int [iSize];

        //step2:use the memory
         System.out.println("Enter the elements :");
         
        for(icnt = 0; icnt < ptr.length; icnt ++)
        {
            ptr[icnt] = scanner.nextInt();
        }
         
         
        System.out.println("Elements of the array are :");
        for(icnt = 0; icnt < ptr.length; icnt ++)
        {
            System.err.println(ptr[icnt]);
        }
        //step:Deallocate the memory

        scanner = null;
        ptr = null;

        System.gc();
    }
}