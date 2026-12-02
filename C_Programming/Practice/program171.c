//6457 = 22 == 22/4
//734 =14== 14/3 = 4.66
//45 = 9== 9/2 = 4.5
#include<stdio.h>
#include<stdlib.h>

 float AvgDigits(int iNo)
 {
    int icount=0;
    int isum =0;
    int iDigit =0;
    float fAvg =0.0f;

    if(iNo<0)//updater
    {
        iNo = -iNo;
    }
    while(iNo!=0)
    {
        iDigit= iNo%10; //remove digit
        isum = isum + iDigit;
        icount++; 
        iNo = iNo/10; 
         
    }
    fAvg =(float) isum/(float)icount; //typecasting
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