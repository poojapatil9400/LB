
//In this we are going to display the digits from the string.
// we check the string and if the character is digit then we will print it.
//insteda of checking string we can check the digit  by using the condition that the number is 
// betwen 0 to 9.then print that number. we used %c to print the character as it is in the string.
#include<stdio.h>
#include<stdlib.h>
void DisplayDigit(char *str)
{
    
    while(*str!='\0')
    {
        if(*str>='0'&& *str<='9')
        {
            printf("%c", *str);
        }
        str++;
       
    }
}
int main()
{
    char Arr[20];
    
    printf("Enter a String :\n");
    scanf("%[^\n]", Arr);
    DisplayDigit(Arr);
    return 0;

    
}