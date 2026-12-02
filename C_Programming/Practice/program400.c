//Reverse string
#include<stdio.h>
#include<stdlib.h>
#include<string.h> //to get string length
void ReverseDisplay(char *str)
{
    int iLength =0;
    iLength = strlen(str);
    int icnt =0;

    for(icnt=iLength-1;icnt>=0;icnt--) //to travesrse reverse the string from last
    {
        printf("%c\n", str[icnt]);
    }
  
}
int main()
{
    char Arr[50] = {'\0'};

    printf("Enter a string:\n");
    scanf("%[^'\n']s",Arr);

   ReverseDisplay(Arr);

    return EXIT_SUCCESS;
}