

#include<stdio.h>
#include<stdlib.h>

void countFrequencyX(char *str)
{
    int iCountsmall=0;
    int iCountCapital =0;
    int iCountDigit=0;
    int iCountSpecial =0;

    while(*str != '\0')
    {
        if(*str >= 'a'&& *str <='z')
        {
            iCountsmall++;
           
        }
        else if(*str >= 'A'&&*str <='Z')
        {
            iCountCapital++;
            
        }
        else if (*str >= '0'&& *str <='9')
        {
            iCountDigit++;
        }
        else
        {
            iCountSpecial++;
        }
            
        str++;
    }  
    printf("number of capital letters %d\n",iCountsmall);
    printf("number of small letters %d\n",iCountCapital);
    printf("number of digits %d\n",iCountDigit);
    printf("number of digits %d\n",iCountSpecial);
    
}

int main()
{
    char Arr[100] = {'\0'};


    printf("Enter string:\n");
    scanf("%[^'\n']s", Arr);
    countFrequencyX(Arr);
    return EXIT_SUCCESS;
}