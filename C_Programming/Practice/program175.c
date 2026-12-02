//123 ==321
//999=999
//900 = 9
//accept number from user and return the Reverse of the number
#include<stdio.h>
#include<stdlib.h>
int Reverse(int iNo)
{
    int iDigit =0;
    int iRev= 0;
    while(iNo!=0)
   {
    iDigit = iNo%10;
    iRev = (iRev*10)+iDigit;
    iNo=iNo/10;
   } 
   return iRev;

}

int main()
{
    
    int iValue =0;
    int iRet =0;
    printf("Enter number :\n");
    scanf("%d",&iValue);
    iRet =Reverse(iValue);
    printf("reverse number is %d",iRet);
    return EXIT_SUCCESS;
}