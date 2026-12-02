//8967 == 6 8 
//4268 == 8624
//5799 ==

#include<stdio.h>
#include<stdlib.h>

void displayEvenDigits(int iNo)
{
    int iDigit=0;
    if(iNo<0)// updater because it return nothing in if block if it return something then it is filter
    {
        iNo = -iNo;
    }
    while(iNo!=0)
    {
        iDigit= iNo % 10;
        if((iDigit % 2)==0)
        {
            printf("%d\n",iDigit);
            
        }
            iNo = iNo/10;
    }
}

int main()
{
    int iValue=0;

    printf("Enter number :\n");
    scanf("%d",&iValue);
    
    displayEvenDigits(iValue);

    return EXIT_SUCCESS;
}