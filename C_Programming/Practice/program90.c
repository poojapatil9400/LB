#include<stdio.h>
#include<stdlib.h>

int summation(int iNo)

{
    int iCnt = 0, isum = 0;
    for( iCnt =1; iCnt <= iNo; iCnt++)
    {
           isum = isum+iCnt;
        
    }
    return isum;

}

int main(){
    int iValue =0, iRet =0;

    printf("Enter number: \n");
    scanf("%d", &iValue);

   iRet= summation(iValue);
   printf("summation is : %d\n", iRet);

    return EXIT_SUCCESS;
}