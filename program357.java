
import java.util.Scanner;

class Number
{
    private int Arr[];

    public Number(int iSize)
    {
        Arr = new int[iSize];
    }

    public void Accept()
    {
        Scanner scanner = new Scanner(System.in);
        int icnt = 0;

        System.out.println("Enter the elements :");

        for(icnt = 0; icnt < Arr.length; icnt++)
        {
            Arr[icnt] = scanner.nextInt();
        }
    }

    public void Display()
    {
        int icnt = 0;

        System.out.println("Elements of the array are :");

        for(icnt = 0; icnt < Arr.length; icnt++)
        {
            System.out.println(Arr[icnt]);
        }
    }

    public int Summation()
    {
        int icnt = 0, isum = 0;

        for(icnt = 0; icnt < Arr.length; icnt++)
        {
            isum = isum + Arr[icnt];
        }

        return isum;
    }

    public float Avarage()
    {
        int icnt = 0, isum = 0;

        for(icnt = 0; icnt < Arr.length; icnt++)
        {
            isum = isum + Arr[icnt];
        }

        return ((float)isum / (float)Arr.length);
    }
}

class program357
{
    public static void main(String[] args)
    {
        int iRet = 0;
        float fRet = 0.0f;

        Number nobj1 = new Number(5);

        nobj1.Accept();
        nobj1.Display();

        iRet = nobj1.Summation();

        System.out.println("Addition is :" + iRet);

        fRet = nobj1.Avarage();

        System.out.println("Average is :" + fRet);

        nobj1 = null;

        System.gc();
    }
}
