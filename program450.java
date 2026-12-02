import java.util.*;

class program450
{
    public static void main(String A[])
    {
        //NON-Syncronize yekache velele multiple threde use karu shakto thread safe
      TreeMap <Integer,String> hobj = new TreeMap<Integer,String>();
                                            //
        
       hobj.put(11, "Amit");   
       hobj.put(12, "Sagar"); 
       hobj.put(13, "Rohit");   
       hobj.put(14, "Pooja");
       
       for(Map.Entry<Integer , String> eobj : hobj.entrySet())
       {
        System.out.println("Key: "+eobj.getKey()+" Value :"+eobj.getValue());
       }
       
    } 
}
