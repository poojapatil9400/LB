#include<stdio.h>//standard input output header file
#include<stdlib.h> //used for malloc and free

void Display(char ch)// displya tbale of Decimal hexadeciaml and character representation of ASCII values column wise

{
    if(ch>='a' && ch<='z')
    {
       ch = ch-32;
       printf("%c", ch);
    }
    else if (ch>='A' && ch<='Z')
    {
        ch = ch+32;
        printf("%c", ch);
    }
    else
    {
        printf("%c", ch);
    }

}
int main()
{
    char cvalue = '\0';
    printf("Enter a character:\n");
    scanf(" %c", &cvalue); // Read a single character
    Display(cvalue);
    return 0;
}