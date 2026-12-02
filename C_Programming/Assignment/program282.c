//Display all such elements which are divisible by 5 
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
int Display(int Arr[], int iLength)
{
    int icnt =0;
  
    for(icnt =0;icnt <iLength;icnt++)
    {
        if(Arr[icnt]%5==0 && Arr[icnt]%2 ==0)
        {
           printf(" %d", Arr[icnt]);
        }
      
    }

    


}

int main()
{
    int iSize =0,iRet =0, icnt=0;
    int*p = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    p = (int*)malloc(iSize* sizeof(int));
    if (p==NULL)
    {
        printf("unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements :\n", iSize);
    for(icnt =0;icnt <iSize;icnt++)
    {
        printf("enter element: %d\n", icnt+1);
        scanf("%d",&p[icnt]);
    }
    //need to display all such elements which are divisible by 5 it only give one elemnent
    
     Display(p, iSize);
    
    free(p);
    return 0;
}