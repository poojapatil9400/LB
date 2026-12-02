#include<stdio.h>
#include<stdlib.h>

int SumFactors(int iNo)

{
    int iCnt = 0;
    int isum =0;
    printf("factors of %d are :\n", iNo);
    for( iCnt =1; iCnt <= iNo/2; iCnt++)
    {
        if((iNo%iCnt)==0)
        {
           isum = isum+iCnt;
        }
        return isum;
    }

}

int main(){
    int iValue =0;
    int iRet=0;
    printf("Enter number: \n");
    scanf("%d", &iValue);
    
     iRet = SumFactors(iValue);
     printf("summation of factors: %d\n", iRet);

    return EXIT_SUCCESS;
}
// Time complexity: O(N/2)