#include<stdio.h>
#include<stdlib.h>
void Pattern(int iNo)
{      
       for(int i=1;i<=iNo;i++)
       {
            printf("#\t%d\t*\t",i);
       }
        
 }


int main()
{
    int ivalue=0;
    printf("Enter number of elements");
    scanf("%d",&ivalue);

    Pattern(ivalue);
    return 0;
}