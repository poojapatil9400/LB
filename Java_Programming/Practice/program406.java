//Arraylist is dyanmic that is dynamic means it can increase array size at runtime --resizable dynamic array
//maintain insertion order
//allow duplicates
//fast random access(index based)
package Java_Programming.Practice;
import java.util.*;
 public class program406
 {
    public static void main(String args[])
    {
        ArrayList <Integer> aobj = new ArrayList<Integer>();
        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(51);
        aobj.add(111);
        
        System.out.println(aobj);

    }
 }