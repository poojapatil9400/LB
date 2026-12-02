/*
    Input   :4
    Output  :4 3 2 1 0


*/

#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNO)
{
    int iCnt =0;
    for(iCnt = -iNO; iCnt< 0; iCnt++)    // negative value -- kela ki mage   positive ++ kela ki pudhe

    {
        printf("%d\t", iCnt);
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