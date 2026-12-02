package Java_Programming.Practice;

import java.util.Scanner;

class Digit
{
    public void displyDigits(int iNo)
    {
        
        if(iNo<=0)
        {
            iNo = -iNo;
        }
        while(iNo!=0)
        {
        int iDigit = iNo%10;     
        iNo = iNo/10;               
        System.out.println(iDigit); 
        }
      
    }
}
public class program125 {
    
    public static void main(String[] args) 
    {
        Scanner scanner = new Scanner(System.in);
        Digit digit = new Digit();

        System.out.println("Enter number :");
        int iNo = scanner.nextInt();
        digit.displyDigits(iNo);


    }
}
    
