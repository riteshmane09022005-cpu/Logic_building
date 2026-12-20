#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;      //$
}NODE,*PNODE,**PPNODE;

void InserFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;
   
    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(*first == NULL)      //LL is Empty
    {
        *first = newn;
    }
    else                     //LL contain At leat one node
    {
        newn->next = *first;
        (*first)->prev = newn;      //$
        *first = newn;
    }
}

void InserLast(PPNODE first, int iNo)
{
    PNODE newn = NULL;
   
    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(*first == NULL)      //LL is Empty
    {
        *first = newn;
    }
    else                     //LL contain At leat one node
    {
        
    }
}

void DeleteFirst(PPNODE first)
{

}

void DeleteLast(PPNODE first)
{

}

void Display(PNODE first)
{
    printf("Elements of the linked list are : \n");

    printf("NULL <=>");

    while(first != NULL)
    {
        printf("| %d | <=>",first->data);
        first = first->next;
    }

    printf("NULL\n");
}

int Count(PNODE first)
{
  int iCount = 0;

  while(first !=NULL)
  {
    iCount++;
    first = first -> next;
  }
  return iCount;
}

void InserAtPose(PPNODE first, int iNO, int iPos)
{

}

void DeleteAtPose(PPNODE first, int iNO, int iPos)
{
    
}

int main()
{
    PNODE head = NULL;
    int iRet =0;

    InserFirst(&head,51);
    InserFirst(&head,21);
    InserFirst(&head,11);

    Display(head);

    iRet = Count(head);

    printf("Number of node are : %d\n",iRet);


    return EXIT_SUCCESS;
}