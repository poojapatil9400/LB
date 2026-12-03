#include<stdio.h>
#include<stdlib.h>

void display(char c)
{
    
    printf("Octal : %o\n", c);
    printf("Hexadecimal: %X\n", c);
}
int main()
{
    char cValue;
    printf("Enter the character\n");
    scanf("%c",&cValue);

    display(cValue);
    return 0;
}