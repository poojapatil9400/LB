//first write code in flag then try to write code in return in normal code
//return code for check prime or not in using flag

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkPrime(int iNo)
    { 
        int iCnt = 0;
        bool bFlag = false;

        for(iCnt=2,bFlag= true;iCnt<= iNo/2; iCnt++)
        {
            if((iNo%iCnt)==0)
            {
               bFlag = false;
               break;
            }
        }
            return bFlag;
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