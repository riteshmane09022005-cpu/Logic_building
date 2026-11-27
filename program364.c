#include<stdio.h>
#include<stdlib.h>
void EvenOddCount(int arr[], int ilength)
{
    int iCnt = 0, iCountEven = 0, iCountOdd = 0;
    for(iCnt = 0; iCnt < ilength; iCnt++)
    {
        if (arr[iCnt] % 2 == 0)
        {
            iCountEven++;
        }
        else
        {
            iCountOdd++;
        }
         
    }
    printf("Number of Even Elements are : %d , Odd Elements : %d",iCountEven,iCountOdd);
}
int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;

    printf("Enter Number of Elements : \n");
    scanf("%d",&iSize);
    
    //Step 1
    ptr = (int *)malloc(iSize * sizeof(int));
    if(NULL == ptr)  
    {
        printf("Error : Unable to Allocate Memeory ");
        return EXIT_FAILURE;
    }

    printf("Enter the Elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    EvenOddCount(ptr, iSize);


    free(ptr);

    return EXIT_SUCCESS;
}