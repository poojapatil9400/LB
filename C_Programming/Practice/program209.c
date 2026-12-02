
#include<stdio.h>
#include<stdlib.h>

void Pattern()
{
    int i =0, j =0 ;
    for(int i =1 ;i <= 3; i++ )//outer loop for rows ---
    {
         for(int j = 1; j <= 4; j++)//inner loop for cols |||
        {
              printf("*\t");
        }
        printf("\n\n");
    }
}

int main()
{
  
    Pattern();
    return EXIT_SUCCESS;   
}