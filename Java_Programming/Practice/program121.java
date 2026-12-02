package Java_Programming.Practice;

class Digit
{
    public void displyDigits()
    {
        int iNo=17590;

        while(iNo!=0)
        {
        System.out.println("Digit is : "+(iNo%10)); 
        iNo = iNo/10;               
        System.out.println("number is :"+ iNo); 
        }
      
    }
}
public class program121 {
    
    public static void main(String[] args) 
    {
        Digit digit = new Digit();
        digit.displyDigits();


    }
}
    

