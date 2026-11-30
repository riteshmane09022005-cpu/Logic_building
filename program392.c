#include<stdio.h>
#include<stdlib.h>

void Reverse(int Arr[], int iLength)
{
    int Start = 0, iEnd = 0, iTepm = 0;

    Start = 0;
    iEnd = iLength - 1;

    while(Start <= iEnd)
    {
        iTepm = Arr[Start];
        Arr[Start] = Arr[iEnd];
        Arr[iEnd] = iTepm;

        Start++;
        iEnd--;
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0; 

    printf("Enter number of elements : \n");
    scanf("%d", &iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(NULL == ptr)
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    Reverse(ptr, iSize);

    printf("Array After Reversal :\n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("%d\n", ptr[iCnt]);
    }

    free(ptr);

    return EXIT_SUCCESS;
}