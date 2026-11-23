#include<iostream>
#include<cstdlib>
using namespace std;

int main()
{
   int *ptr = NULL;
   int iSize = 0;

   cout<<"Enter number of Elements :\n";
   cin>>iSize;

   //step1: Allocate the memory
   ptr = new int [iSize];

   //step2:use the memory


   //Step3:free the memory
   delete [] ptr;

    return EXIT_SUCCESS;
}
