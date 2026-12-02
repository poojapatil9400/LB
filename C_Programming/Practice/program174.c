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

float AverageDigits(int iTotal, int iFrequecny)
{
    float fAns = 0.0f;

    fAns=(float)iTotal/(float)iFrequecny;

    return fAns;

}

int main()
{
    int isum =0, iCount=0;
    int iValue=0;
    float fAvg =0.0f;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    isum =sumDigits(iValue);
    iCount = countDigits(iValue);

    fAvg =AverageDigits(isum, iCount);
    
    printf("number of digits : %d\n", iCount);

    printf("summation of digit: %d\n", isum);

    printf("Avg of digits : %.2f\n ", fAvg);

    return EXIT_SUCCESS;
}