
package Java_Programming.Practice;
import java.util.*;
public class program445{
    public static void main(String[] args) 
    {
        //non synchronized --ekach veles multiple thread access karu shakta
        HashMap<Integer,String> hobj = new HashMap<Integer,String>();
       
        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        System.out.println(hobj);

        System.out.println(hobj.keySet());//11, 12, 13, 14
        System.out.println(hobj.values());//Amit, Sagar, Rohit, Pooja
        

        

         

         


    }
    
}
