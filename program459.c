#include<stdio.h>
#include<stdlib.h>

//  Iteration using While loop
void Display()
{
    int iCnt = 0; // issue

    iCnt = 1;

    if(iCnt <= 3){
        printf("Jay Ganesh...\n");
        iCnt++;
        Display();
    }
}

int main() {

    Display();

    return EXIT_SUCCESS;
}