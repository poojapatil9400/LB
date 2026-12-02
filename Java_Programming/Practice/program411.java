package Java_Programming.Practice;
import java.util.*;
 public class program411
 {
    public static void main(String args[])
    {
        ArrayList <Float> aobj = new ArrayList <Float>(10);
        aobj.add(10.5f);
        aobj.add(20.5f);
        aobj.add(30.5f);
        aobj.add(40.5f);
        aobj.add(50.5f);
        
        System.out.println(aobj);
        System.out.println(aobj.size());
        System.out.println(aobj.contains(20.5f));
        System.out.println(aobj.get(2)); //index value;
        System.out.println(aobj.remove(2));
        System.out.println(aobj);//after remove 51


    }
 }