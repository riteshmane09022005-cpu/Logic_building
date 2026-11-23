#include<stdio.h>
#include<stdlib.h>

int Summation(int Arr[], int iLength)
{
    int iCnt = 0,
        iSum = 0;

    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
    return iSum;
}

float Average(int Arr[], int iLength)
{
    int iCnt = 0,
        iSum = 0;

    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
    return ((float)iSum/(float)iLength);
}

int main()
{
    int *ptr = NULL;
    int iSize = 0,
        iCnt = 0,
        iRet = 0.0f;
    float fRet = 0;
    printf("Enter no of elements you want: \n");
    scanf("%d",&iSize);

    // Step 1 : Allocate the memory
    ptr = (int*)malloc(sizeof(int) * iSize);
    
    // Step 2 : use the memory
    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }
    iRet = Summation(ptr,iSize);
    printf("Summation of all Elements Are : %d\n",iRet);

    fRet = Average(ptr,iSize);
    printf("Average of all Elements Are : %f\n",fRet);

    // Step 3 : free the memory
    free(ptr);

    return EXIT_SUCCESS;
}