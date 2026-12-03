#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void Reverse(char *str)
{
    int iLength =0;
    int icnt =0;
    iLength = strlen(str);
    str = str+iLength-1;
    while(iLength!=0){
        printf(" %c", *str);
        str--;
        iLength--;
    }
}
int main()
{
    char arr[20];
    int iRet =0;

    printf("Enter a string :\n");
    scanf("%[^'\n']s",arr);

    Reverse(arr);
    return 0;
}