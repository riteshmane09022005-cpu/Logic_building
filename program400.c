#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void ReversDisplay(char *str)
{
 int iLength = 0;
 int icnt = 0;

 iLength = strlen(str);
  
 for(icnt = iLength - 1; icnt >= 0; icnt--)
 {
    printf("%c\n",str[icnt]);

 }

}

int main()
{
    char Arr[50] = {'\0'};
  
    printf("Enter string :\n");
    scanf("%[^'\n']s",Arr);

    ReversDisplay(Arr);
    
  return EXIT_SUCCESS;
}