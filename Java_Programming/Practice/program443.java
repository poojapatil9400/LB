/* HASHMAP/HASHTABLE
-Hashmap stores key and value
-key must not be duplicate but value can be duplicate
-
-
*/

package Java_Programming.Practice;
import java.util.*;
public class program443{
    public static void main(String[] args) 
    {
        // synchronized --ekach veles multiple thread access karu shakat nahi
        Hashtable<Integer,String> hobj = new Hashtable<Integer,String>();
       
        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");
       
        

        System.out.println(hobj);

         

         


    }
    
}
