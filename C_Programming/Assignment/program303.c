#include<stdio.h>
#include<stdlib.h>

int lastOcc(int Arr[], int iLength, int iNo)
{
    int icnt =0;
    int ipos = -1;
    
  
    for(icnt =0;icnt <iLength;icnt++)
    {
        if(Arr[icnt]== iNo)
        {
          ipos = icnt;
        }
      
    }
    return ipos;
}
int main()
{
    int iSize =0;
    int iRet =0;
    int iValue=0;
    int icnt =0;
    int *p =NULL;
    printf("Enter the numbers");
    scanf("%d", &iSize);
    
    p= (int*)malloc( iSize * sizeof (int));
    if(p==NULL)
    {
            printf("unable to allocate memory");
            return -1;
    }

    printf("Enter the elements");
    for(icnt=0;icnt<iSize;icnt++)
    {
        scanf("%d",&p[icnt]);
    }

    printf("Enter the Element you want index");
    scanf("%d", &iValue);

   iRet= lastOcc(p,iSize,iValue);
   if(iRet ==-1)
   {
    printf("there is no such element");
   }
   else
   {
    printf("last occurance of number is %d",iRet);
   }
    
    free(p);
    return 0;

}