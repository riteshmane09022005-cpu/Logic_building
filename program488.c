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

void Display(PNODE first)
{
    //Logic
}

int Count(PNODE first)
{
    //Logic
    return 0;
}


int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InserFirst(&head,51);
    InserFirst(&head,21);
    InserFirst(&head,11);

    Display(head);

    iRet = Count(head);
    printf("Number of Nodes are : %d\n",iRet);
    
    InserLast(&head,101);
    InserLast(&head,111);
    InserLast(&head,121);

    Display(head);
    
    iRet = Count(head);
    printf("Number of Nodes are : %d\n",iRet);

    return EXIT_SUCCESS;
}