
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int iCnt =0;
    for(int iCnt=1; iCnt<=4; iCnt++)
    {
        printf("*\t");
    }
    printf("\n\n");

    for(int iCnt=1; iCnt<=4; iCnt++)
    {
        printf("*\t");
    }
    printf("\n\n");

    for(int iCnt=1; iCnt<=4; iCnt++)
    {
        printf("*\t");// 1 tab 4 spaces 
    }
    printf("\n\n");

    return EXIT_SUCCESS;
}