#include<stdio.h>
#include<stdlib.h>
void Display(int Arr[],int iLength)
{

 int icnt = 0;

 printf("Elements of the array are :\n");
 for(icnt = 0; icnt < iLength ; icnt ++)   
 {
  printf("%d\n",Arr[icnt]);
 } 
}

int main()
{
    int *ptr = NULL;

    int iSize = 0, icnt = 0;

    printf("Enter Number Of Elements You Want :\n");
    scanf("%d",&iSize);
    
    //step: Allocate the memory
    ptr = (int *)malloc(sizeof(int) * 5);

    //step2: use the memory
    printf("Enter The Elements :\n");
    for(icnt = 0; icnt < iSize; icnt++)
    {
        scanf("%d",&ptr[icnt]);
    }

    Display(ptr,iSize);

    //step3 : fre  the memory
    free(ptr);
    
    return EXIT_SUCCESS;  
}     