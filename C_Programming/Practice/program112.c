#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkPrime(int iNo)
    {
        int iCnt = 0;
        int iSum = 0;

        for(iCnt=2;iCnt<= iNo/2; iCnt++)
        {
            if((iNo%iCnt)==0)
            {
               break; // not prime asel tar break 
            }
        }
        if(iCnt==(iNo/2)+1)//loop half +1 firtoy mhnje prime ahe so return true;
        else
        {
            return false;
        }
       
        }
        {
            return true;
        }
        else
        {
            return false;
        }
       
        }
    
//int main(void)
int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter number: \n");
    scanf("%d",&iValue);

    bRet = checkPrime(iValue);
    if(bRet)
    {
        printf("It is prime number");
    }
    else
    {
        printf("It is not a prime number");
    }

    return EXIT_SUCCESS;
}