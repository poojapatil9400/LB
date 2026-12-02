package Java_Programming.Practice;

import java.util.Stack;

public class program430 {
    public static void main(String[] args) 
    {
        Stack<String> sobj = new Stack<String>();
         

        sobj.push("Pune");
        sobj.push("Mumbai");
        sobj.push("Satara");
        sobj.push("Nashik");
        
        System.out.println(sobj);
        System.out.println(sobj.pop());
        System.out.println(sobj);
        
        System.out.println(sobj.peek()); //give the top element but without removing it physically
        System.out.println(sobj);
        
    }
    
}
