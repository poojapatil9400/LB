//palindrome
//8998 ==8998
//14341 ==14341
//7007==7007
//number is palindrome or not 
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
bool checkpalindrome(int iNo)
{
    int iDigit =0;
    int iRev= 0;

    int iTemp =0;
    iTemp = iNo;

    while(iNo!=0)
   {
    iDigit = iNo%10;
    iRev = (iRev*10)+iDigit;
    iNo=iNo/10;
   } 
   if(iRev== iTemp) //issue solved
   {
    return true;
   }
   else
   {
    return false;
   }

}
 
int main()
{
    
    int iValue =0;
   bool bRet =false;
    
    printf("Enter number :");
    scanf("%d",&iValue);
    bRet =checkpalindrome(iValue);

    if(bRet == true)
    {
   
    printf("number is palindrome");
    }
    else
    {
  
    printf("number is not  palindrome");
    }
    //printf("reverse number is %d",iRet);
    return EXIT_SUCCESS;
}