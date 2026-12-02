//Perfect number is a positive integer that is equal to the sum of its proper positive divisors, excluding the number itself. For example, 6 is a perfect number because its divisors are 1, 2, and 3, and 1 + 2 + 3 = 6.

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
        return (isum==iNo);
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
        printf("it is not a perfect number");
    }

    return EXIT_SUCCESS;
}
// Time complexity: O(N/2)