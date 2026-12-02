/*
    number complexity : 2
    Input   :4
    Output  :-4 -3 -2 -1 0 1 2 3 4 
    TC : "2N"
*/

#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNO)
{
    int iCnt =0;
    for(iCnt = -iNO; iCnt<= iNO; iCnt++)// Tc O(2N)    // negative value ++ kela ki mage-3++ -2   positive ++ kela ki pudhe
    {
        printf("%d\t", iCnt);
    }
    printf("\n");//write after the loop ends to go on new line 

}
//Time complexity :O(2N)
int main()
{
    int iValue =0;
    printf("Enter the value: \n");
    scanf("%d", &iValue);
    Pattern(iValue);

    return EXIT_SUCCESS;
}