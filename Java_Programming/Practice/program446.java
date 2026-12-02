
package Java_Programming.Practice;
import java.util.*;
public class program446{
    public static void main(String[] args) 
    {
        //non synchronized --ekach veles multiple thread access karu shakta
        HashMap<Integer,String> hobj = new HashMap<Integer,String>();
       
        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        System.out.println(hobj);

        Set keys =hobj.keySet();

        System.out.println(keys);

    
        

        

         

         


    }
    
}
