/*
    iRow = 4
    iCol = 4

       * * * *
       $ $ $ $
       * * * *
       $ $ $ $
    Tc : n square 

*/
#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow, int iCol)
{
     int i =0, j =0 ;
    for(int i =1 ;i <= iRow; i++ )//outer loop for rows ---
    {
         for(int j = 1; j <= iCol; j++)//inner loop for cols |||
        {
            if(i%2==0) /// because value change hotey rows madhe thatwahy i % kela ---
            {
               printf("$\t" );
            }
            else
            {
                 printf("*\t" );
            }
        }
        printf("\n\n");
        
    }
}
    
int main()
{
    int iValue1 =0, iValue2 =0 ;//local variable

    printf("Enter number of rows: \n");

    scanf("%d",&iValue1);

    printf("Enter number of cols: \n");
    scanf("%d",&iValue2);

    Pattern(iValue1, iValue2);

    return EXIT_SUCCESS;   
}