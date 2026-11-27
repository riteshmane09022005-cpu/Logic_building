#include<stdio.h>
#include<stdlib.h>

int main()
{
  int * ptr = NULL;
  int iSize = 0, icnt = 0;

  printf("Enter number of elements :\n");
  scanf("%d",&iSize);
  
  ptr = (int*)malloc(iSize * sizeof(int));
  
  if(NULL == ptr) //Issue resolved 
  {
    printf("Error: unable to allocate the memory\n");
    return EXIT_FAILURE;
  }  
    printf("Enter the elements:\n");
  
  for(icnt = 0; icnt <iSize; icnt++)
  {
    scanf("%d",&ptr[icnt]);
  }
  //function call
  free(ptr);

    return EXIT_SUCCESS;
}