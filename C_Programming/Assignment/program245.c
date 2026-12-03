#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int strRevx(char *str)
{
    int iLength = strlen(str);
    int icnt =0;
    for(icnt =iLength-1;icnt>=0;icnt--)
    {
        printf("%c",str[icnt]);
    }
}


int main()
{
    char arr[20];
    int iRet = 0;
     printf("Enter a string:\n");
     scanf("%[^'\n']s", arr);

        iRet= strRevx(arr);
        return 0;
}