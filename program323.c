#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL;

    int iSize = 0;

    printf("Enter Number Of Elements You Want :\n");
    scanf("%d",&iSize);
    
    //step: Allocate the memory
    ptr = (int *)malloc(sizeof(int) * 5);

    //step2: use the memory


    //step3 : fre  the memory
    free(ptr);
    
    return EXIT_SUCCESS;  
}     