
package Java_Programming.Practice;
import java.util.*;
public class program450{
    public static void main(String[] args) 
    {
        //non synchronized --ekach veles multiple thread access karu shakta
        TreeMap<Integer,String> hobj = new TreeMap<Integer,String>();
        
         hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");
        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");
      

        for(Map.Entry<Integer,String> eobj: hobj.entrySet())
        {
            System.out.println("key: "+ eobj.getKey()+"Value :"+eobj.getValue());
        }
        


    }
    
}
