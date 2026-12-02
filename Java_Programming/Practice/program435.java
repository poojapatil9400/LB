package Java_Programming.Practice;

import java.util.*;
/*Hashset
1.no duplicate allowed
2.ordering is not maintain
3.use hash table -hashing is tech which is used to fetch the record fastest..hashtable 
4.store unique order
5.remove duplicates 
6.fast lookup it collects data faster

//jithe order maintain hot nahi tithe index gheun upyoug nahiye
//  because to element kuthe hi insert hou shkto we cant predict it index 
*/


public class program435 {
    public static void main(String[] args) 
    {
        HashSet<Integer> hobj= new HashSet<Integer>();
        hobj.add(11);
        hobj.add(21);
        hobj.add(51);
        hobj.add(101);
        hobj.add(51);
        
         System.out.println(hobj);

         System.out.println(hobj.contains(51)); //true
          System.out.println(hobj.contains(55)); //false

        hobj.remove(51);
         System.out.println(hobj.contains(51)); //false

         


    }
    
}
