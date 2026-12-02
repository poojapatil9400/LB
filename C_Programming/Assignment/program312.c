#include<stdio.h>
#include<stdlib.h>

typedef int Bool;
#define TRUE 1
#define FALSE 0

int  Minimun(int Arr[], int iLength)
{
    int icnt =0;
    Bool bflag = FALSE;
    int iMax = Arr[0];
    
    for(icnt =0;icnt <iLength;icnt++)
    {
        if(Arr[icnt] <= iMax)
        {
            iMax= Arr[icnt];
        }
      

    }

    return iMax;
}
int main()
{
    int iSize =0;
    int iRet = 0;
    int ivalue =0;
    int icnt =0;
    int *p =NULL;
    printf("Enter the numbers \n");
    scanf("%d", &iSize);
    
    p= (int*)malloc( iSize * sizeof (int));
    if(p==NULL)
    {
            printf("unable to allocate memory");
            return -1;
    }

    printf("Enter the elements: \n");
    for(icnt=0;icnt<iSize;icnt++)
    {
        scanf("%d",&p[icnt]);
    }

    iRet = Minimun(p, iSize);
   
    printf("smallest number is %d\n",iRet);
   
    free(p);

}