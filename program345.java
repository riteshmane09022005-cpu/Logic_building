import java.util.Scanner;
class program345
{
    public static int Summation(int Arr[])
    {
        int icnt = 0, isum = 0;

        for(icnt = 0; icnt < Arr.length; icnt++)
        {
            isum = isum + Arr [icnt];
        }
        return isum;
    }
    public static void main(String A[])
    {

        int icnt = 0, iSize =0, iRet =0;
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

        iRet = Summation(ptr);
        System.out.println("Addition is :"+iRet);
        //step:Deallocate the memory

        scanner = null;
        ptr = null;

        System.gc();
    }
}