#include<stdio.h>
#include<stdlib.h>

#define True 1
#define False 0
typedef int BOOL;

BOOL checkAlpha(char ch)
{
    if((ch>='A' && ch<='Z') || (ch>='a' && ch<='z'))
    {
            return True;
    }
    return False;
}

int main()
{
    char arr[20];
    BOOL bRet = False;
    char cvalue = '\0';

    printf("Enter a character:\n");
    scanf(" %c", &cvalue); // Read a single character

    bRet= checkAlpha(cvalue);
     if(bRet==True)
     {
        printf(" It is character ");

     }
     else
     {
        printf(" It is not a character ");
     }
     return 0;
}