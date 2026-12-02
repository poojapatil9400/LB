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
        printf("*\t"); // \t ==adva pudhe jato
        
    }
    printf("\n");
}
 
int main()
{
 
    pattern(7);

    return EXIT_SUCCESS;
}