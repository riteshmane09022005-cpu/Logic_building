import java.util.Scanner;
class program342
{
    public static void main(String A[])
    {

       // int Arr[5] = {0}; // not allowed

       int Arr[] = new int[5];

        int icnt = 0;

         Scanner scanner = new Scanner(System.in);

         System.out.println("Enter the elements :");
         
        for(icnt = 0; icnt < Arr.length; icnt ++)
        {
            Arr[icnt] = scanner.nextInt();
        }
         
         
        System.out.println("Elements of the array are :");
        for(icnt = 0; icnt < Arr.length; icnt ++)
        {
            System.err.println(Arr[icnt]);
        }
    }
}