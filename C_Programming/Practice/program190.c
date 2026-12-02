//IMP CODE FOR INTERVIEW
/*
    Input   :4
    Output  :4 3 2 1 0


*/

#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNO)
{
    int iCnt =0;
    for(iCnt = -iNO; iCnt<=0; iCnt++) //O(N)   // negative value -- kela ki mage   positive ++ kela ki pudhe

    {
        printf("%d\t", iCnt);
    }
      for(iCnt =1; iCnt<=iNO; iCnt++)//O(N)
    {
        printf("%d\t", iCnt);
    }

    printf("\n");//write after the loop ends to go on new line 

}
// Time complexity: O(2N)
int main()
{
    int iValue =0;
    printf("Enter the value: \n");
    scanf("%d", &iValue);
    Pattern(iValue);

    return EXIT_SUCCESS;
}