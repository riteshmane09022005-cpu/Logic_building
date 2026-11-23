#include<iostream>
#include<cstdlib>
using namespace std;

class Number
{
  public:
     int *Arr;
     int iLength;


     Number(int iSize)
     {
        cout<<"inside the constructor\n";
      this ->iLength = iSize;
      this ->Arr = new int[iLength];
     }

     ~Number()
     {
        cout<<"inside the destructor\n";
        delete [] this->Arr;
     }

};

int main()
{
  Number *number1 = new Number(5);
  Number *number2 = new Number(5);

  //step 2: use the memory


  //step 3 :deallocate the memory
  delete number1;
  delete number2;

    return EXIT_SUCCESS;
}
