#include<stdio.h>
#include<stdlib.h>
void Pattern(int iNo)
{
    for( char ch ='A'; ch<'A'+iNo;ch++)
    {
        printf("%c\t", ch);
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