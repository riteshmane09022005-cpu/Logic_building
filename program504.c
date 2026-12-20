#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;    //$
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE First, int iNo)
{
 
}

void InsertLast(PPNODE First, int iNo)
{
 
}

void DeleteFirst(PPNODE First)
{
 
}

void DeleteLast(PPNODE First)
{
 
}

void Display(PNODE First)
{
 
}

int Count (PNODE First)
{
 return 0;
}

void InsertAtPos(PPNODE First, int iNo,int iPos)
{

}

void DeleteAtPos(PPNODE First, int iPos)
{
    
}

int main()
{


    return EXIT_SUCCESS;
}