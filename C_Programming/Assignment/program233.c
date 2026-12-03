#include<stdio.h>
#include<stdlib.h>

void struprx(char *str)
{
    while(*str!='\0')
    {
        if(*str>='a'&& *str<='z')
        {
            *str = *str-32;
        }
        /*else if(*str>='A'&&*str<='Z')
        {
           *str = *str+32; 
        }*/
        else
        {
            *str = *str+32;
        }
        str++;
    }
}

int main()
{

    char arr[20];
    printf("enter a string");
    scanf("%[^'\n']s",arr);

    struprx(arr);

    printf("modified stirng is %s",arr);

}