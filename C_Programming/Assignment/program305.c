#include<stdio.h>
#include<stdlib.h>
int Range(int Arr[], int iLength, int iStart,int iEnd)
{
    int cnt=0;
    
    for(int icnt=0;icnt<iLength;icnt++)
    {
        if(Arr[icnt]>=iStart && Arr[icnt]<=iEnd)
        {
            printf("%d ", Arr[icnt]);
        }
    }
}
int main()
{

    int *p = NULL;
    int isize = 0, ivalue1 =0, ivalue2 =0, iRet=0;
    int icnt =0;

    printf("Enter the number of elements:\n");
    scanf("%d", &isize);

    printf("Enter the starting point\n");
   scanf("%d", &ivalue1);

   
   printf("Enter the ending point\n");
   scanf("%d", &ivalue2);
   


   p = (int*)malloc(isize* sizeof(int));
   if(NULL == p)
   {
    printf("invalid memory access");
    return -1;
   }

   printf("Enter the elements\n");
   for(icnt=0;icnt<isize;icnt++)
   {
     scanf("%d", &p[icnt]);
   }

   
   iRet = Range (p,isize,ivalue1,ivalue2);

   free(p);

    
}