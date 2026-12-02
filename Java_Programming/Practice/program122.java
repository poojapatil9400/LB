package Java_Programming.Practice;

class Digit
{
    public void displyDigits()
    {
        int iNo=9752;
        int iDigit = 0;

        while(iNo!=0)
        {
        iDigit = iNo%10;     
        iNo = iNo/10;               
        System.out.println(iDigit); 
        }
      
    }
}
public class program122 {
    
    public static void main(String[] args) 
    {
        Digit digit = new Digit();
        digit.displyDigits();


    }
}
    

