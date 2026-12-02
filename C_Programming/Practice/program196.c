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
        printf("%d\t%c\n",iCnt, iCnt);    
    }
    return EXIT_SUCCESS;
}