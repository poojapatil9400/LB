#include<stdio.h>
#include<stdlib.h>

int countCapital(char *str)
{
    int icount=0;
    while(*str!='\0')
    {
        if(*str>='A'&& *str<='Z')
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
    int iret =0;
    printf("Enter a string ");
    scanf("%[^'\n']s", arr);

    iret=countCapital(arr);
    printf("%d", iret);

    return 0;
}