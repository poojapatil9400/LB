package Java_Programming.Practice;

import java.util.*;

public class program426{
    public static void main(String[] args) 

    //sequence maintan
    //keep duplicate
    //synchronised
    
    {
        //synchronised(Thread safe)
        Vector<Integer> vobj= new Vector<Integer>(20);
        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);
       
        System.out.println(vobj);
        
        System.out.println(vobj.size()); //4
        System.out.println(vobj.capacity());//10
        
       

        
    
    }
    
}
