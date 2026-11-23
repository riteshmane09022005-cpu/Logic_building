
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
}

class program356
{
    public static void main(String[] args)
    {
        Number nobj1 = new Number(5);

        nobj1.Accept();
        nobj1.Display();

        nobj1 = null;

        System.gc();
    }
}
