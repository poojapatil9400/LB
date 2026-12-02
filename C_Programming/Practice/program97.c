#include<stdio.h>
#include<stdlib.h>

unsigned long long factorial(int iNo)

{
    int iCnt = 0,
    unsigned long long iFact = 0;
    // we can assign 2 value in for loop by giving ,
    for( iCnt =1, iFact =1; iCnt <= iNo; iCnt++)
    {
           iFact = iFact * iCnt;
        
    }
    return iFact;

}

int main(){
    int iValue =0, 
    unsigned long long iRet =0;

    printf("Enter number: \n");
    scanf("%d", &iValue);

   iRet= factorial(iValue);
   printf("factorial is : %ld\n", iRet);

    return EXIT_SUCCESS;
}