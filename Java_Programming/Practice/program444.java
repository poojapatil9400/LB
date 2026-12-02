/* HASHMAP/HASHTABLE
-Hashmap stores key and value
-key must not be duplicate but value can be duplicate
-
-
*/

package Java_Programming.Practice;
import java.util.*;
public class program444{
    public static void main(String[] args) 
    {
        //non synchronized --ekach veles multiple thread access karu shakta
        HashMap<Integer,String> hobj = new HashMap<Integer,String>();
       
        hobj.put(11, "Amit");
        hobj.put(12, "Sagar");
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");

        System.out.println(hobj);

        System.out.println(hobj.get(13));
        

        

         

         


    }
    
}
