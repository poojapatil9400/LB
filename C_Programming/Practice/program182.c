//Pattern printing
//for linear pattern we need 1 loop
//for non linear pattern we need nested loop

// * * * * * 

#include<stdio.h>
#include<stdlib.h>
void pattern(int iNo)
{
    int iCnt =0;
    for(int iCnt =1; iCnt<=iNo; iCnt++)
    {
        printf("$\t"); // \t ==adva pudhe jato
        
    }
    printf("\n");
}
 
int main()
{
    int iValue=0;
    printf("Enter the frequency ");
    scanf("%d",&iValue );
    pattern(iValue);

    return EXIT_SUCCESS;
}