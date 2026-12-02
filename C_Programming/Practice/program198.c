// 0 = 48
//a = 97 z = 122
//A = 65 Z =90 asccii

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iCnt = 0;
    for(iCnt =65;iCnt<=90;iCnt++)
    {
        printf("%d\t %o \t %x \t %c \t \n",iCnt, iCnt, iCnt , iCnt );    // %d decimal %o octal %c char
    }
    return EXIT_SUCCESS;
}