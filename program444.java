import java.util.*;

class program444
{
    public static void main(String A[])
    {
        //NON-Syncronize yekache velele multiple threde use karu shakto thread safe
      HashMap <Integer,String> hobj = new HashMap<Integer,String>();
                                            //
        
       hobj.put(11, "Amit");   
       hobj.put(12, "Amit"); //Duplicate value  
       hobj.put(13, "Rohit");   
       hobj.put(14, "Pooja");
       hobj.put(13, "RohitX"); //Duplicate key
       

       System.out.println(hobj.get(13));
       System.out.println(hobj);
       
    } 
}
