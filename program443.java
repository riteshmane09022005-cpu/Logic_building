import java.util.*;

class program442
{
    public static void main(String A[])
    {
        //NON-Syncronize yekache velele multiple threde use karu shakto thread safe
      Hashtable <Integer,String> hobj = new Hashtable<Integer,String>();
                                            //
        
       hobj.put(11, "Amit");   
       hobj.put(12, "Amit"); //Duplicate value  
       hobj.put(13, "Rohit");   
       hobj.put(14, "Pooja");
       hobj.put(13, "RohitX"); //Duplicate key
       
       System.out.println(hobj);
       
    } 
}
