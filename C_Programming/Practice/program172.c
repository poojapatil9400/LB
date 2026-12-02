 /*              OS
                  |
                main()
                  |
              AvgDigits
        /                   \
    countDigits         sumDigits
*/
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
 float AvgDigits(int iNo)
 {
    int iCount=0;
    int isum =0;
    int iDigit =0;
    float fAvg =0.0f;

    if(iNo<0)//updater
    {
        iNo = -iNo;
    }
    isum =sumDigits(iNo);
    iCount = countDigits(iNo);

    fAvg =(float) isum/(float)iCount; //typecasting
    
    return fAvg;
 }
int main()
{
    int iValue=0;
    float fRet =0.0f;

    printf("Enter number :\n");
    scanf("%d",&iValue);
    
    fRet = AvgDigits(iValue);
    printf("Avg of digits : %.2f\n ", fRet);
    return EXIT_SUCCESS;
}