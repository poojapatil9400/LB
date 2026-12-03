#include<stdio.h>
#include<stdlib.h>
#define True 1
#define False 0
typedef int BOOL;
BOOL ChkChar(char *str, char ch)
{
    
    while(*str!='\0')
    {
        if(*str == ch)
        {
           return True;
        }
       str++;
    }
    return False;
}
int main()
{
    char arr[20];
    char  cvalue;
    BOOL bRet = False;

    printf("Enter a string:\n");
    scanf("%[^'\n']s", arr);

    printf("Enter the character:\n");
    scanf(" %c",&cvalue);

    bRet= ChkChar(arr,cvalue);
     if(bRet==True)
     {
        printf("character found");

     }
     else
     {
        printf("character not found");
     }
     return 0;
}


