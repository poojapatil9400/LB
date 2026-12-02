// sum of numbers 
#include<stdio.h>
#include<stdlib.h>

int sumDigits(int iNo)
{
    int iDigit=0;
    int isum =0;
    if(iNo<0)// updater because it return nothing in if block if it return something then it is filter
    {
        iNo = -iNo;
    }
    while(iNo!=0)
    {
        iDigit= iNo % 10;
        isum = isum+iDigit;
        iNo = iNo/10;
    }
    return isum;
}

int main()
{
    int iValue=0;
    int iRet =0;

    printf("Enter number :\n");
    scanf("%d",&iValue);
    
    iRet = sumDigits(iValue);
    printf("summation of digits : %d\n ", iRet);
    return EXIT_SUCCESS;
}