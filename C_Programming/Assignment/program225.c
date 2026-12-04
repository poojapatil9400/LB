#include<stdio.h>
#include<stdlib.h>
void Pattern(int iNo)
{      

       for(int icnt=1;icnt<=iNo;icnt++)
       {
         
          printf("%d\t",2*icnt);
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