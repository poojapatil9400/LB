//case insesitive means it works for small words as well as capital

#include<stdio.h>
#include<stdlib.h>

int countVowels(char *str)
{
    int iCount=0;
    while(*str  !='\0')
    {
        if  ((*str =='a')||(*str =='e')||(*str =='i')||(*str =='o')||(*str =='u')||
            (*str =='A')||(*str =='E')||(*str =='I')||(*str =='O')||(*str =='U'))
        {
             iCount++;
             
        }
        str++;
}
    return iCount;
}

int main()
{
    char Arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter string:\n");
    scanf("%[^'\n']s", Arr);
    iRet=countVowels(Arr);
    printf("frequency of vowels is : %d\n",iRet);
    return EXIT_SUCCESS;
}