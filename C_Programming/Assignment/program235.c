
//In this we are going to display the digits from the string.
// we check the string and if the character is digit then we will print it.
//insteda of checking string we can check the digit  by using the condition that the number is 
// betwen 0 to 9.then print that number. we used %c to print the character as it is in the string.
#include<stdio.h>
#include<stdlib.h>
int CountWhiteSpaces(char *str)
{
    int icount =0;
    while(*str!='\0')
    {
        if(*str ==' ')
        {
          icount++;
        }
        str++;
       
    }
    return icount;
}
int main()
{
    char Arr[20];
    int iRet =0;
    
    printf("Enter a String :\n");
    scanf("%[^\n]", Arr);
    iRet = CountWhiteSpaces(Arr);
    printf("Number of white spaces in the string is : %d\n", iRet);
    return 0;

    
}