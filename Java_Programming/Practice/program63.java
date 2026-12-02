package Java_Programming.Practice;
import java.util.Scanner;


public class program63 {
    

    public static void main(String A[]) {
        Scanner sc = new Scanner(System.in);
        int iValue =0;

        Iteration iobj = new Iteration();

        System.out.println("Enter the frequency");
        iValue= sc.nextInt();
        
        iobj.display(iValue);
    }

    
}

class Iteration{
    public void display(int iNO)
    {
        int icnt = 0;
        /*Input Updater
        if(iNO<=0){
            iNO =- iNO;
        }
        else{*/
            for(icnt=1; icnt <= iNO; icnt++)
                {
                    System.out.println("--------");
                    System.out.println(icnt);
                    System.out.println("--------");
            }
    }
}




