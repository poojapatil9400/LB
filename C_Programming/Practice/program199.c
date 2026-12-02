// 0 = 48
//a = 97 z = 122
//A = 65 Z =90 asccii

#include<stdio.h>
#include<stdlib.h>

int main()
{
    char ch = '\0'; //char defaulut value \0
    for(ch ='A';ch<='Z';ch++)
    {
        printf("%d\t %o\t %x\t %c\n",ch, ch ,ch, ch );    // %d decimal %o octal %c char
    }
    return EXIT_SUCCESS;
}