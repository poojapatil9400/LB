//Reverse string
#include<stdio.h>
#include<stdlib.h>
#include<string.h> //to get string length
void ReverseDisplay(char *str)
{
    int iLength =0;
    int icnt =0;
   //  str = str+iLength-1;   //100+(5-1)= 100+4 = 104 
  //  iLength = strlen(str);

    while(*str != '\0')
    {
        iLength++;
        str++;
    }
    str--;
   
    while(iLength != 0)
    {
        printf("%c\n",*str);
        str--;
        iLength--;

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