package Java_Programming.Practice;

class Digit
{
    public void displyDigits(int iNo)
    {
        
        int iDigit = 0;
        while(iNo!=0)
        {
        iDigit = iNo%10;     
        iNo = iNo/10;               
        System.out.println(iDigit); 
        }
      
    }
}
public class program123 {
    
    public static void main(String[] args) 
    {
        Digit digit = new Digit();
        digit.displyDigits(9752);


    }
}
    
