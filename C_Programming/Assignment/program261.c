#include<stdio.h>//standard input output header file
#include<stdlib.h> //used for malloc and free

void DisplayASCII()// displya tbale of Decimal hexadeciaml and character representation of ASCII values column wise

{
    int icnt =0;
    printf("ASCII values:\n");
    for(icnt=0; icnt<=255; icnt++)
    {
        printf("Decimal: %d\t, Hexadecimal: %X\t, Character: %c\t", icnt, icnt, icnt );
    }

}
int main()
{
    DisplayASCII();
    return 0;
}