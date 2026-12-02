//input 10
//out 1 3 5 7 9
#include<stdio.h>
#include<stdlib.h>


int summation(int iNo)
{
    int icnt = 0;
    int isum =0;
    for(icnt = 1; icnt <= iNo; icnt ++)
    {
        isum = isum * icnt;
    } 
     return isum;
}

int main(){

    int iValue = 0;
    int iRet = 0;
    printf("Enter frequency: \n");
    scanf("%d",&iValue);
    iRet = summation(iValue);
    printf("factorial is: %d\n",iRet);
}