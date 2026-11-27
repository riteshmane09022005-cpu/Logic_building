#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

// Bi-Directional Search using while loop

bool SearchElement(int arr[], int ilength, int iNo)
{
    int istart = 0, iend = 0;
    bool flag = false;

    istart = 0;
    iend = ilength - 1;

    while(istart <= iend)
    {
        if((arr[istart] == iNo) || (arr[iend] == iNo))
        {
            flag = true;
            break;
        }

        istart++;
        iend--;
    }

    return flag;
}

// Time Complexity: O(n)

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0, iValue = 0;
    bool bRet = false;

    printf("Enter Number of Elements : \n");
    scanf("%d", &iSize);

    if(iSize <= 0)
    {
        printf("Invalid Array Size\n");
        return EXIT_FAILURE;
    }

    // Step 1: Allocate Memory
    ptr = (int *)malloc(iSize * sizeof(int));

    if(NULL == ptr)
    {
        printf("Error : Unable to Allocate Memory\n");
        return EXIT_FAILURE;
    }

    // Step 2: Accept Elements
    printf("Enter the Elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    // Step 3: Accept Search Element
    printf("Enter the Number that you want to Search : ");
    scanf("%d", &iValue);

    // Step 4: Search Element
    bRet = SearchElement(ptr, iSize, iValue);

    // Step 5: Display Result
    if(bRet)
    {
        printf("Element is Present\n");
    }
    else
    {
        printf("There is no such Element\n");
    }

    // Step 6: Deallocate Memory
    free(ptr);

    return EXIT_SUCCESS;
}
