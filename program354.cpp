#include<iostream>
#include<stdlib.h>
using namespace std;

class Number
{
    private:
        int *Arr;
        int iLength;

    public:
        Number(int iSize)
        {
            cout<<"Inside Constructor\n";

            this->iLength = iSize;
            this->Arr = new int[iLength];
        }

        ~Number()
        {
            cout<<"Inside Destructor\n";

            delete [] this->Arr;
        }

        void Accept()
        {
            int iCnt = 0;

            cout<<"Enter the elements : \n";

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cin>>Arr[iCnt];
            }
        }

        void Display()
        {
            int iCnt = 0;

            cout<<"The elements of the Array are : \n";

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cout<<Arr[iCnt]<<endl;
            }
        }

        int Summation()
        {
            int iCnt = 0;
            int iSum = 0;

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                iSum = iSum + Arr[iCnt];
            }

            return iSum;
        }

        float Average()
        {
            int iSum = 0;

            iSum = Summation();

            return ((float)iSum / (float)iLength);
        }
};

int main()
{
    int iSize = 0;
    int iRet = 0;
    float fRet = 0.0f;

    cout<<"Enter number of elements :\n";
    cin>>iSize;

    // Step 1 : Allocate Memory
    Number *number1 = new Number(iSize);

    // Step 2 : Use the memory

    number1->Accept();

    number1->Display();

    iRet = number1->Summation();

    cout<<"Summation of elements is : "<<iRet<<endl;

    fRet = number1->Average();

    cout<<"Average of elements is : "<<fRet<<endl;

    // Step 3 : Deallocate the memory

    delete number1;

    return EXIT_SUCCESS;
}