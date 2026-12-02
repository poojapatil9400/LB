package Java_Programming.Practice;

import java.util.Stack;

public class program429 {
    public static void main(String[] args) 
    {
        Stack<String> sobj = new Stack<String>();
        System.out.println(sobj.capacity()); //10 

        sobj.push("Pune");
        sobj.push("Mumbai");
        sobj.push("Satara");
        sobj.push("Nashik");
        
        System.out.println(sobj);
        
    }
    
}
