#include<stdio.h>
#include<stdlib.h>

int countChar(char *str, char ch)
{
    int icount =0;
    while(*str !='\0')
    {
        if(*str==ch)
        {
            icount++;
        }
        str++;
    }
    return icount;
}


int main()
{
    char arr[20];
    char  cvalue;
    int iRet = 0;
     printf("Enter a string:\n");
     scanf("%[^'\n']s", arr);

        printf("Enter the character:");
        scanf(" %c",&cvalue);
        iRet= countChar(arr,cvalue);
        printf("character frequency is  %d",iRet);
        return 0;
}