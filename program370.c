#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
bool ScearchElement(int arr[], int ilength, int iNo)
{
    int iCnt = 0;
    
    for(iCnt = 0; iCnt < ilength; iCnt++)
    {
        if (arr[iCnt] == iNo)
        {
            
            return true;
        }

    }
    if(iCnt == ilength)
    {
        return false;
    }
    else 
    {
        return false; //Bad programing Pratices
    } 
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0, iValue = 0;
    bool bRet = false;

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

    printf("Enter the Number that you want to Scearch : ");
    scanf("%d",&iValue);

    bRet = ScearchElement(ptr, iSize, iValue);


    if(bRet == true)
    {
        printf("Element is Present\n");
    }
    else
    {
        printf("There is no sch Element\n");
    }
    

    free(ptr);

    return EXIT_SUCCESS;
}