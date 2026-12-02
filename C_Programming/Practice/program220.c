/*
    iRow = 4
    iCol = 4

        A       B       C       D

        A       B       C       D

        A       B       C       D

        A       B       C       D



    Tc : n square 
    j% kela karan col chi value  change hotey  

*/
#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow, int iCol)
{
     int i =0, j =0 ;
     char ch = '\0';
    
    for(int i =1 ;i <= iRow; i++ )//outer loop for rows ---
    {
         for(int j = 1, ch ='A'; j <= iCol; j++, ch++)//inner loop for cols |||
        {     
                printf("%c\t", ch );      
            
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