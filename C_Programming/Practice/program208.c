
#include<stdio.h>
#include<stdlib.h>

void Pattern()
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

    
}

int main()
{
  
    Pattern();
    return EXIT_SUCCESS;   
}