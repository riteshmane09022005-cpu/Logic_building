#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;            
    struct node *next;   
}NODE, *PNODE, **PPNODE;                     

void InserFirst(PPNODE first, int iNo)
{
    //Logic
}

void InserLast(PPNODE first, int iNo)
{
    //Logic
}

int main()
{
    PNODE head = NULL;

    InserFirst(&head,51);
    InserFirst(&head,21);
    InserFirst(&head,11);

    InserLast(&head,101);
    InserLast(&head,111);
    InserLast(&head,121);

    return EXIT_SUCCESS;
}