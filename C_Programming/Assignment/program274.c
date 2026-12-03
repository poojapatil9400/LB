#include<stdio.h>
#include<stdlib.h>

typedef int BOOL;
#define true 1
#define false 0

BOOL ChkVowel(char *str)
{
    while(*str!=0)
    {
     if(*str=='a' || *str=='e' || *str=='i' || *str=='o' || *str=='u' ||
        *str=='A' || *str=='E' || *str=='I' || *str=='O' || *str=='U')
    {
        return true;
    }
    str++;
    }
    return false;
}


  
int main()
{
    char arr[20];
    BOOL bret =false;
    printf("Enter a string ");
    scanf("%[^'\n']s", arr);

    bret=ChkVowel(arr);
    if(bret == true)
    {
        printf("contains vowel");
    }
    else
    {
        printf("There is no vowel");
    }

    return 0;
}