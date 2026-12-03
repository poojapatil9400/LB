#include<stdio.h>
#include<stdlib.h>

#define True 1
#define False 0
typedef int BOOL;

BOOL checkDigit(char ch)
{
    if((ch>='0' && ch<='9') )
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

    bRet= checkDigit(cvalue);
     if(bRet==True)
     {
        printf(" It is a digit ");

     }
     else
     {
        printf(" It is not a digit ");
     }
     return 0;
}