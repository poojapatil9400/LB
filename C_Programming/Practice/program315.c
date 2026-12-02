#include<stdio.h>
#include<stdlib.h>

void Display(int ptr[])
{
    
    printf("%d\n", ptr[0]);
    printf("%d\n", ptr[1]);
    printf("%d\n", ptr[2]);
    printf("%d\n", ptr[3]);
    printf("%d\n", ptr[4]); //segmentation
}
int main()
{
    int Arr[3] = {11, 21, 51};
    Display(Arr);       //Display(100); base address ha address pathvtoy function la amhanun poointer in fuction 
    
    return EXIT_SUCCESS;

}