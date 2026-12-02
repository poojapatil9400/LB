
package Java_Programming.Practice;
import java.util.*;
public class program449{
    public static void main(String[] args) 
    {
        //non synchronized --ekach veles multiple thread access karu shakta
        Hashtable<Integer,String> hobj = new Hashtable<Integer,String>();
       
        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        for(Map.Entry<Integer,String> eobj: hobj.entrySet())
        {
            System.out.println("key: "+ eobj.getKey()+" Value :"+eobj.getValue());
        }
        


    }
    
}
