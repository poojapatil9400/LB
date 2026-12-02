#include<stdio.h>
#include<stdlib.h>
void Digitsum(int Arr[], int iLength)
{
    int icnt =0;
    int isum =0;
    for(icnt=0;icnt<iLength;icnt++)
    {
         int iNo = Arr[icnt];
         isum =0;
         int idigit =0;
        while(iNo!=0){
            
            idigit = iNo%10;
            isum = isum +idigit;
            iNo = iNo/10;
            
        }
        printf("%d\n ",isum);
        
    }
}
int main()
{
    int iSize =0;
    int iRet = 0;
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
        scanf("%d\n",&p[icnt]);
    }

    Digitsum(p, iSize);
   
   
   
    free(p);

}