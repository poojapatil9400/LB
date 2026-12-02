//if data structrue allow duplicate then 
// it always take INDEX to delete the data because 
// we cant give the data at the time of deletion because same data may apper multiple place
package Java_Programming.Practice;
import java.util.*;
 public class program409
 {
    public static void main(String args[])
    {
        ArrayList <Integer> aobj = new ArrayList<Integer>(10);
        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(101);
        aobj.add(111);
        
        System.out.println(aobj);
        System.out.println(aobj.size());
        System.out.println(aobj.contains(151));
        System.out.println(aobj.get(2)); //index value;
        System.out.println(aobj.remove(2));
        System.out.println(aobj);//after remove 51


    }
 }