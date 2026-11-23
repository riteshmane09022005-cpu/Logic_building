#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL;

    int iSize = 0;

    printf("Enter Number Of Elements You Want :\n");
    scanf("%d",&iSize);
    
    ptr = (int *)malloc(sizeof(int) * 5);
  
    return EXIT_SUCCESS;  
}     