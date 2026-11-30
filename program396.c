#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool cheackpalimdrone(int Arr[], int iLength)
{
    int Start = 0, iEnd = 0;
    bool bFlag = false;

    Start = 0;
    iEnd = iLength - 1;
    bFlag = true;


    while(Start <= iEnd)
    {
        if(Arr[Start] != Arr[iEnd])
        {
            bFlag = false;
            break;
        }

        Start++;
        iEnd--;
    }
    return bFlag;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    bool bRet = false;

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

    bRet = cheackpalimdrone(ptr,iSize);

    if(bRet == true)
    {
     printf("Array is Palimdrome\n");
    }
    else
    {
     printf("Array is Not Palimdrome\n");
    }
    
    free(ptr);

    return EXIT_SUCCESS;
}