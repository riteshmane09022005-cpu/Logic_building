#include<stdio.h>
#include<stdlib.h>
void strrevx(char *str)
{
 int iLength = 0;
    int icnt = 0;
    char *start = str;
    char *End = NULL;
    char temp = '0';

    //ilength = strlen(str)

    while(*str != '\0')
    {
        iLength++;
        str++;
    }
   
    str--; 
    
    End = str;

    while(start < End)
    {
      temp = *start;
      *start = *End;
      *End = temp;
     

        start++;
        End--;
    }

}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string :\n");
    scanf("%49[^\n]", Arr);

    strrevx(Arr);

    printf("reverce string :%s\n",Arr);
    return EXIT_SUCCESS;
}