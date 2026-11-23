
#include<iostream>
#include<cstdlib>
using namespace std;

int Summation(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return iSum;
}

float Average(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return ((float)iSum / (float)iLength);
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, icnt = 0;

    int iRet = 0;
    float fRet = 0.0f;

    cout << "Enter number of Elements :\n";
    cin >> iSize;

    if(iSize <= 0)
    {
        cout << "Invalid number of elements\n";
        return EXIT_FAILURE;
    }

    // Step 1: Allocate the memory
    ptr = new int[iSize];

    // Step 2: Use the memory
    cout << "Enter the elements :\n";

    for(icnt = 0; icnt < iSize; icnt++)
    {
        cin >> ptr[icnt];
    }

    cout << "Elements of the array are :\n";

    for(icnt = 0; icnt < iSize; icnt++)
    {
        cout << ptr[icnt] << endl;
    }

    // Calculate Summation
    iRet = Summation(ptr, iSize);
    cout << "Addition is : " << iRet << endl;

    // Calculate Average
    fRet = Average(ptr, iSize);
    cout << "Average is : " << fRet << endl;

    // Step 3: Free the memory
    delete[] ptr;

    return EXIT_SUCCESS;
}
