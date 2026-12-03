#include<stdio.h>
#include<stdlib.h>

int Display(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
       while(ch <= 'Z')
        {
            printf("%c ", ch);
            ch++;
        }
    }
    else if(ch >= 'a' && ch <= 'z')
    {
      while(ch >= 'a')
        {
            printf("%c ", ch);
            ch--;
        }
    }
    else
    {
        return ch;
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter the character:\n");
    scanf(" %c", &cValue);

    int iret = Display(cValue);
    printf("%c\n", iret);

    return 0;
}