
package Java_Programming.Practice;
import java.util.*;
 public class program413
 {
    public static void main(String args[])
    {
        ArrayList <Integer> aobj = new ArrayList<Integer>(10);
        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(101);
        aobj.add(111);
        
        int isum =0;
        for(int icnt=0;icnt<aobj.size();icnt++)
        {
            //System.out.println(aobj.get(icnt));
            isum = isum + (aobj.get(icnt));
           
        }
         System.out.println(isum);
         aobj.clear();
         System.out.println(aobj);

    }
 }