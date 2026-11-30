#include<stdio.h>
#include<stdlib.h>

void Reverse(int Arr[], int iLength)
{
    int iTepm = 0;
    int *Start = NULL, *End = NULL;

    Start = Arr;
    End = &(Arr[iLength-1]);

    while(Start < End)
    {
        iTepm = *Start;
        *Start = *End;       // Swapping logic
        *End = iTepm;

        Start++;
        End--;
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
