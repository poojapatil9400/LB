#include<stdio.h>
#include<stdlib.h>

void displayDigits(int iNo)
{
    int iDigit=0;
    if(iNo<0)// updater because it return nothing in if block if it return something then it is filter
    {
        iNo = -iNo;
    }
    while(iNo!=0)
    {
        iDigit= iNo % 10;
        printf("%d\n",iDigit);
        iNo = iNo/10;

    }
}

int main()
{
    int iValue=0;

    printf("Enter number :\n");
    scanf("%d",&iValue);
    
    displayDigits(iValue);

    return EXIT_SUCCESS;
}