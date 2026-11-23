#include<iostream>
#include<cstdlib>
using namespace std;

int main()
{
    int Arr[] = {10,20,30,40,50};
    int icnt = 0;

    cout<<"Enter the elements :\n";
     for(icnt = 0; icnt < 5; icnt++)
    {
        cin >> Arr[icnt];
    }

    cout << "Elements of the array are :\n";

    for(icnt = 0; icnt < 5; icnt++)
    {
        cout << Arr[icnt] << endl;
    }

    return EXIT_SUCCESS;
}
