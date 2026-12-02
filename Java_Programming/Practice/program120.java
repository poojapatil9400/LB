package Java_Programming.Practice;

class Digit
{
    public void displyDigits()
    {
        int iNo=17590;
        
        System.out.println("number is :"+ iNo); //17590

        System.out.println(iNo%10); //0
        iNo = iNo/10;               //1759
         System.out.println("number is :"+ iNo); //1759
        
        System.out.println(iNo%10); //9
        iNo = iNo/10;               //175
         System.out.println("number is :"+ iNo); //175

        System.out.println(iNo%10); //5
        iNo = iNo/10;               //17
         System.out.println("number is :"+ iNo); //17

        System.out.println(iNo%10); //7
        iNo = iNo/10;               //1
         System.out.println("number is :"+ iNo); //1

        System.out.println(iNo%10); //1
        iNo = iNo/10;               //0
         System.out.println("number is :"+ iNo); //0
    }
}

public class program120 {
    
    public static void main(String[] args) 
    {
        Digit digit = new Digit();
        digit.displyDigits();


    }
}
    

