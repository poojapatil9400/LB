#include<stdio.h>
#include<stdlib.h>

 bool checkPerfect(int iNo)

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
            return true;
        }
        else{
            return false;
        }
    }



int main(){
    int iValue =0;
    bool bRet = false;
    printf("Enter number: \n");
    scanf("%d", &iValue);
    
    bRet= checkPerfect(iValue);
    if(bRet== true)
    {
        printf("it is a perfect number");
    }
    else
    {
        printf("it is a not  perfect number");
    }

    return EXIT_SUCCESS;
}
// Time complexity: O(N/2)