
//accept string from user and count the occurances of letter a b c d 
#include<stdio.h>
#include<stdlib.h>

int countX(char *str)
{
    int iCount=0;
    while(*str !='\0')
    {
        if((*str =='a')||(*str =='b')||(*str =='c')||(*str =='d'))//only count space ..tab enter is not count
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
    iRet=countX(Arr);
    printf("frequency : %d\n",iRet);
    return EXIT_SUCCESS;
}