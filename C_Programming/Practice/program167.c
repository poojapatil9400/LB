// sum of numbers 
#include<stdio.h>
#include<stdlib.h>

int countDigits(int iNo)
{
    int iDigit=0;
    int iCount =0;
    if(iNo<0)// updater because it return nothing in if block if it return something then it is filter
    {
        iNo = -iNo;
    }
    while(iNo!=0)
    {
        iDigit= iNo % 10;
        iNo = iNo/10;
        iCount ++;
    }
    return iCount;
}

int main()
{
    int iValue=0;
    int iRet =0;

    printf("Enter number :\n");
    scanf("%d",&iValue);
    
    iRet = countDigits(iValue);
    printf("number of digits : %d\n ", iRet);
    return EXIT_SUCCESS;
}