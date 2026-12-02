package Java_Programming.Practice;

import java.util.Scanner;

class Digit
{
    public void displyDigits(int iNo)
    {
        
        int iDigit = 0; //to store separete number
        while(iNo!=0)//value until it goes to 0
        {
        iDigit = iNo%10;    // here last digit is remove  but not store //789 -9
        iNo = iNo/10;        //  store the value after remove digit  //78
        System.out.println(iDigit); 
        }
      
    }
}
public class program124 {
    
    public static void main(String[] args) 
    {
        Scanner scanner = new Scanner(System.in);
        Digit digit = new Digit();

        System.out.println("Enter number :");
        int iNo = scanner.nextInt();
        digit.displyDigits(iNo);


    }
}
    
