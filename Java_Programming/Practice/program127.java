package Java_Programming.Practice;

import java.util.Scanner;

class Digit
{
    public int countDigits(int iNo)
    {
        int iCount =0;
       
        if(iNo<=0)
        {
            iNo = -iNo;
        }
        while(iNo!=0)
        {  
        iNo = iNo/10;               
        iCount++;
        }
        return iCount;    
    }
}
public class program127 {
    
    public static void main(String[] args) 
    {
        int iRet =0;
        Scanner scanner = new Scanner(System.in);
        Digit digit = new Digit();

        System.out.println("Enter number :");
        int iNo = scanner.nextInt();
        
        iRet = digit.countDigits(iNo);
        System.out.println("Number of digits: "+iRet);
    }
}
    
