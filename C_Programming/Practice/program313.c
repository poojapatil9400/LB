#include<stdio.h>
#include<stdlib.h>

void Display(int ptr[])
{
    printf("%d\n", *ptr);

    ptr++;
    printf("%d\n", *ptr);

    ptr++;
    printf("%d\n", *ptr);
    
    ptr++;
    printf("%d\n", *ptr);
}
int main()
{
    int Arr[5] = {11, 21, 51 ,101, 111};
    Display(Arr);       //Display(100); base address ha address pathvtoy function la amhanun poointer in fuction 
    
    return EXIT_SUCCESS;

}