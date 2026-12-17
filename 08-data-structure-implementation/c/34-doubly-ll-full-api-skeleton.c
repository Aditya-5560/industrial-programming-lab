#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node* next;
    struct node* prev;      //$
}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first,int ino)
{
    
}

void InsertLast(PPNODE first,int ino)
{

}

void DeleteFirst(PPNODE first)
{

}

void DeleteLast(PPNODE first)
{

}

void Display(PNODE first)
{

}

int count(PNODE first)
{
    return 0;
}

void InesrtAtPos(PPNODE first, int ino, int ipos)
{

}

void DeleteAtPos(PPNODE first, int ipos)
{

}

int main()
{
    PNODE head = NULL;

    return EXIT_SUCCESS;
}