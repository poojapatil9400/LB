
//case Sensitive means it only conside or works for small letters
#include<stdio.h>
#include<stdlib.h>

int countVowels(char *str)
{
    int iCount=0;
    while(*str  !='\0')
    {
        if((*str =='a')||(*str =='e')||(*str =='i')||(*str =='o')||(*str =='u'))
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