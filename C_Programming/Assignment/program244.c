#include<stdio.h>
#include<stdlib.h>

int FirstChar(char *str, char ch)
{
    int index =0;
    int itemp =0;
    while(*str!='\0')
    {
       
        if(*str==ch)
        {
            itemp = index;
        }
        str++;
        index++;
    }
    return itemp;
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
        iRet= FirstChar(arr,cvalue);
        printf("character foudn at index  %d",iRet);
        return 0;
}