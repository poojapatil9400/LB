#include<stdio.h>
#include<stdlib.h>

int countSmall(char *str)
{
    int iscount=0;
    int icount=0;
    while(*str!='\0')
    {
        if(*str>='a'&& *str<='z')
        {
            iscount++;
        }
        else if(*str>='A'&& *str<='Z')
        {
            icount++;
        }
        else
        {
            printf("invalid character");
        }
        str++;
    }
    return iscount-icount;

}
int main()
{
    char arr[20];
    int iret =0;
    printf("Enter a string ");
    scanf("%[^'\n']s", arr);

    iret=countSmall(arr);
    printf("%d", iret);

    return 0;
}