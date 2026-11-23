#include<iostream>
#include<stdlib.h>
using namespace std;

class Number
{
    private :
        int *Arr;
        int iLength;

    public:
        Number(int iSize)
        {
            cout<<"Inside Constructor\n";
            this -> iLength = iSize;
            this -> Arr = new int[iLength];
        }

        ~Number()
        {
            cout<<"Inside Distroctor\n";

            delete [] this -> Arr;
        }
        void Accept()
        {
            int iCnt = 0;
            cout<<"Enter the elements : \n";
            for (iCnt = 0; iCnt < iLength; iCnt++)
            {
                cin>>Arr[iCnt];
            }
        }
        void Display()
        {
            int iCnt = 0;
            cout<<"The elements of the Array are : \n";
            for (iCnt = 0; iCnt < iLength; iCnt++)
            {
                cout<<Arr[iCnt]<<endl;
            }
        }

};
int main()
{
    int iSize= 0;

    cout<<"Enter number of elements :\n";
    cin>>iSize;

    // Step 1 : Allocate Memory
    Number *number1 = new Number(iSize);
   
    // Step 2 : Use the memory 

    number1->Accept();
    number1->Display();
    

    //Step 3 : Deallocate the Memory

    delete number1; //here delete call Distroctor. 

    return EXIT_SUCCESS;  
}