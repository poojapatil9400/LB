package Java_Programming.Practice;
import java.util.*;
 public class program410
 {
    public static void main(String args[])
    {
        ArrayList <String> aobj = new ArrayList <String>(10);
        aobj.add("java");
        aobj.add("py");
        aobj.add("ds");
        aobj.add("Lb");
        aobj.add("c shark");
        
        System.out.println(aobj);
        System.out.println(aobj.size());
        System.out.println(aobj.contains("Lb"));
        System.out.println(aobj.get(2)); //index value;
        System.out.println(aobj.remove(2));
        System.out.println(aobj);//after remove 51


    }
 }