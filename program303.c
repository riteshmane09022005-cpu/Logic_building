#include<stdio.h>
#include<stdlib.h>

int main()
{
    int Arr[4] = {0};
    int icnt = 0;

    printf("Enter The Elements Of Array :\n");

    scanf("%d",&Arr[0]);
    scanf("%d",&Arr[1]);
    scanf("%d",&Arr[2]);
    scanf("%d",&Arr[3]);

    printf("Elements of the array are :\n");

  for(icnt = 0; icnt < 4 ; icnt++)     //loop counter
    {
     printf("%d\n",Arr[icnt]);
    } 
  
  
  
  
    return EXIT_SUCCESS;  
}