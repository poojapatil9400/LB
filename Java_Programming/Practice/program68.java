package Java_Programming.Practice;
import java.util.Scanner;

public class program68 {
    

    
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int iValue =0;

        Iteration iobj = new Iteration();

        System.out.println("Enter the frequency");
        iValue = sc.nextInt();
        
        iobj.display(iValue);
    }
    

    static class Iteration{
        public void display(int iNO)
        {
            int icnt = 0;
            icnt =1;
       /*  while(icnt<=iNO){
            System.out.println("--------");
            System.out.println(icnt);
            System.out.println("--------");
            icnt++;
        }
    
            for(icnt= 1; icnt<= iNO; icnt++)
                {
                    System.out.println("--------");
                    System.out.println(icnt);
                    System.out.println("--------");
            }*/

            do{
                System.out.println("--------");
                System.out.println(icnt);
                System.out.println("--------");
                icnt++;
            }while(icnt<=iNO);
    }
}
}






