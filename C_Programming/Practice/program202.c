/*
    Input :  4
    Output : A B C D 

    //loop counter is always must be integer loop 
*/

#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNO)
{ 
    int iCnt =0; //loop counter 
    char ch = '\0';
    ch = 'A';
    for(iCnt = 1;iCnt <= iNO;iCnt++)
    {
        printf("%c\n", ch);
        ch++;
    }
    printf("\n");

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