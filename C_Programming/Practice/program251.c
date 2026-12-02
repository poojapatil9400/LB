#include<stdio.h>
#include<stdlib.h>

int countspaceX(char *str)
{
    int iCount=0;
    while(*str !='\0')
    {
        if(*str ==' ')//only count space ..tab enter is not count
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
    iRet=countspaceX(Arr);
    printf("frequency of white spaces is : %d\n",iRet);
    return EXIT_SUCCESS;
}