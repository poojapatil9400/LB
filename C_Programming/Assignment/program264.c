#include<stdio.h>
#include<stdlib.h>

#define True 1
#define False 0
typedef int BOOL;

BOOL checkspecial(char ch)
{
    if      (ch == '!' || ch == '@' || ch == '#' ||
            ch == '$' || ch == '%' || ch == '^' ||
            ch == '&' || ch == '*')
    {
    
    return True;
}
else
{
    return False;
}
}

int main()
{
    char arr[20];
    BOOL bRet = False;
    char cvalue = '\0';

    printf("Enter a character:\n");
    scanf(" %c", &cvalue); // Read a single character

    bRet= checkspecial(cvalue); 
    if(bRet==True)
    {
        printf(" It is a special character ");

    }
    else
    {
        printf(" It is not a special character ");
}
     return 0;
}