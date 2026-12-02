package Java_Programming.Practice;

import java.util.LinkedList;
import java.util.Queue;
import java.util.Stack;

public class program432 {
    public static void main(String[] args) 
    {
       Queue<Integer> qobj= new LinkedList<Integer>(); //base class Queue refers to derived class linkedlist qobj is referece 
        
       qobj.add(11);
       qobj.add(21);
       qobj.add(51);

       System.out.println(qobj);//11,21,51
       System.out.println(qobj.remove());//11

        System.out.println(qobj);   //21 ,51
        System.out.println(qobj.size());    //2

        System.out.println(qobj.isEmpty());  //false
        System.out.println(qobj.peek());    //21
        System.out.println(qobj);   //21,51

        qobj.clear();



    }
    
}
