package Java_Programming.Practice;

import java.util.Scanner;

class Digit
{
    public int sumdigits(int iNo)
    {
        int isum =0;
        int iDigit =0;
        if(iNo<=0)
        {
            iNo = -iNo;
        }
        while(iNo!=0)
        {   
        isum = isum+ (iNo%10);  ;             
        iNo= iNo/10;
        }
        return isum; 
    }
}

public class program129{    
    
    public static void main(String[] args) 
    {
        int iRet =0;
        Scanner scanner = new Scanner(System.in);
        Digit digit = new Digit();

        System.out.println("Enter number :");
        int iNo = scanner.nextInt();
        
        iRet = digit.sumdigits(iNo);
        System.out.println("Number of digits: "+iRet);
    }
}
    
