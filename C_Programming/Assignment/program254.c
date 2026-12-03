#include<stdio.h>
#include<stdlib.h>

#define True 1
#define False 0
typedef int BOOL;

BOOL checksmall(char ch)
{
    if((ch>='a' && ch<='z') )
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

    bRet= checksmall(cvalue);
     if(bRet==True)
     {
        printf(" It is a small character ");

     }
     else
     {
        printf(" It is not a small character ");
     }
     return 0;
}