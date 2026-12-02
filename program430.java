
import java.util.*;

class program430
{
    public static void main(String A[])
    {
        Stack<String> sobj = new Stack<String>();

        System.out.println("Capacity : " + sobj.capacity());

        sobj.push("Pune");
         sobj.push("Mumbai");
          sobj.push("Satara");
           sobj.push("Nashik");

        System.out.println(sobj);

        System.out.println(sobj.pop());

        System.out.println("sobj");

         System.out.println(sobj.peek());

        System.out.println("sobj");
    }
}
