package Java_Programming.Practice;

import java.util.*;

public class program424{
    public static void main(String[] args) 

    //sequence maintan
    //keep duplicate
    //synchronized
    
    {
        Vector<Integer> vobj= new Vector<Integer>();
        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);
       
        
        System.out.println(vobj);
        vobj.add(2,75);
         System.out.println(vobj);

        vobj.remove(2);
        System.out.println(vobj);

        
    
    }
    
}
