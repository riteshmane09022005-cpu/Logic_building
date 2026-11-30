#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void strrevx(char *str)
{
    
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string :\n");
    scanf("%49[^\n]", Arr);

    strrev(Arr);

    printf("reverce string :%s\n",Arr);
    return EXIT_SUCCESS;
}