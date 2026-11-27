#include<stdio.h>
#include<stdlib.h>

int EvenCount(int Arr[],int iLength) //parameter
{
    int icnt = 0, icount =0;
    for(icnt = 0; icnt < iLength; icnt++)
    {
        if(Arr[icount]%2 ==0)
        {
            icount++;
        }
    }
    return icount;
}
int main()
{
  int * ptr = NULL;
  int iSize = 0, icnt = 0, iRet = 0;

  printf("Enter number of elements :\n");
  scanf("%d",&iSize);
  
  ptr = (int*)malloc(iSize * sizeof(int));
  
  if(NULL == ptr) 
  {
    printf("Error: unable to allocate the memory\n");
    return EXIT_FAILURE;
  }  
    printf("Enter the elements:\n");
  
  for(icnt = 0; icnt <iSize; icnt++)
  {
    scanf("%d",&ptr[icnt]);
  }
  
  iRet = EvenCount(ptr,iSize); //call
  printf("Number of Even Elements are : %d\n,iRet");

  free(ptr);

    return EXIT_SUCCESS;
}