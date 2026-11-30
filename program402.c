#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void ReversDisplay(char *str)
{
    int iLength = 0;
    int icnt = 0;

    //ilength = strlen(str)

    while(*str != '\0')
    {
        iLength++;
        str++;
    }
    str = str + (iLength - 1);

    while(iLength != 0)
    {
        printf("%c\n", *str);
        str--;
        iLength--;
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string :\n");
    scanf("%[^\n]", Arr);

    ReversDisplay(Arr);

    return EXIT_SUCCESS;
}