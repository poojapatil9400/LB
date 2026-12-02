package Java_Programming.Practice;

import java.util.Stack;

public class program431 {
    public static void main(String[] args) 
    {
        Stack<String> sobj = new Stack<String>();
         
        System.out.println(sobj.empty()); //true 
        sobj.push("Pune");
        sobj.push("Mumbai");
        sobj.push("Satara");
        sobj.push("Nashik");
        
        System.out.println(sobj);

        System.out.println(sobj.search("Satara"));// 2 ---retutn index of element from top of stack
        System.out.println(sobj.search("Sangli"));//-1----return -1 because it is not present in stack
        System.out.println(sobj.empty()); //false

        sobj.clear();
        

       
        
    }
    
}
