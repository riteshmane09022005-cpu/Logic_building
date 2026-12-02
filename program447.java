
import java.util.*;

class program447
{
    public static void main(String A[])
    {
        // HashMap is NON-SYNCHRONIZED
        // Multiple threads can access it, but it is NOT thread-safe.

        HashMap<Integer,String> hobj = new HashMap<Integer,String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        System.out.println(hobj.keySet());

        Set<Integer> keys = hobj.keySet();

        System.out.println(hobj.containsKey(12));

        System.out.println(hobj.containsValue("Sagar"));
    }
}
