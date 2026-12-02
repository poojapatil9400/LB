#include<stdio.h>
#include<stdlib.h>

void checkPerfect(int iNo)

{
    int iCnt = 0;
    int isum =0;
   
    for( iCnt =1; iCnt <= iNo/2; iCnt++)
    {
        if((iNo%iCnt)==0)
        {
           isum = isum+iCnt;
        }
    }
        if(isum==iNo)
        {
            printf("It is a perfect number");
        }
        else{

            printf("not perfect number");
        }
    }



int main(){
    int iValue =0;
    int iRet=0;
    printf("Enter number: \n");
    scanf("%d", &iValue);
    
     checkPerfect(iValue);

    return EXIT_SUCCESS;
}
// Time complexity: O(N/2)