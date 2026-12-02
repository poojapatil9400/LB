/*
    Input   :4
    Output  :1* 2* 3* 4* 


*/

#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNO)
{
    int iCnt =0;
    for(iCnt =1; iCnt<=iNO; iCnt++)
    {
        printf("%d\t*\t", iCnt);
    }

    printf("\n");//write after the loop ends to go on new line 

}
int main()
{
    int iValue =0;
    printf("Enter the value: \n");
    scanf("%d", &iValue);
    Pattern(iValue);

    return EXIT_SUCCESS;
}