import java.util.Scanner;

class programm346
{
    public static int Summation(int Arr[])
    {
        int icnt = 0 , isum = 0 ;

        for(icnt = 0 ; icnt < Arr.length; icnt++)
        {
            isum = isum + Arr[icnt];
        }

        return  isum;

    }
    public static float Average(int Arr[])
    {
        int icnt = 0 , isum = 0 ;

        for(icnt = 0 ; icnt < Arr.length; icnt++)
        {
            isum = isum + Arr[icnt];
        }

        return  (float)isum / (float)Arr.length;

    }
    public static void main(String A[])
    {

        int icnt = 0 ,
            isize = 0,
            iret =0 ;
        float fret =0.0f;    
       
        int ptr[] = null;            

        Scanner scanner = null;

        scanner =  new Scanner(System.in);

        System.out.println("Enter the nuber of element : ");
        isize = scanner.nextInt();
        
        // Step 1 : Allocate the Memmory
        ptr = new int[isize];


        // Step 2 : Use the Memmory

        System.out.println("Enter the Elements : ");
        for(icnt = 0 ; icnt <(ptr.length ); icnt++)
        {
            ptr[icnt] = scanner.nextInt();
        }
        System.out.println("Elements of Array are :");

        for(icnt = 0 ; icnt <(ptr.length ); icnt++)
        {
            System.out.println(ptr[icnt]);
        }
        iret = Summation(ptr);
        System.out.println("Addition is :" + iret);

        fret = Average(ptr);
        System.out.println("Average is :" + fret);
        
        //Step 3 : Deallocate the memmory
        scanner = null;
        ptr = null;

        System.gc();
    }
}