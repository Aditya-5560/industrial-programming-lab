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
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = ino;
    newn -> next = NULL;
    newn -> prev = NULL;      //$
    
    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn -> next = *first;
        (*first) -> prev = newn;      //$

        *first = newn;
    }
}

void InsertLast(PPNODE first,int ino)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = ino;
    newn -> next = NULL;
    newn -> prev = NULL;      //$
    
    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        PNODE temp = *first;
        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }
        temp -> next = newn;
        newn -> prev = temp;    //$     //temp -> next -> prev = temp; 
    }
}

void DeleteFirst(PPNODE first)
{
    if(*first == NULL)
    {
        return;
    }
    else if((*first) -> next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        PNODE temp = NULL;
        temp = *first;

        *first = (*first) -> next;
        (*first) -> prev = NULL;        //$

        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    if(*first == NULL)
    {
        return;
    }
    else if((*first) -> next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        PNODE temp = NULL;
        temp = *first;

        while(temp -> next -> next != NULL)
        {
            temp = temp -> next;
        }

        free(temp -> next);
        temp -> next = NULL;
    }
}

void Display(PNODE first)
{
    printf("Elements of DLL are : \n");
    printf("NULL <=> ");
    while(first != NULL)
    {
        printf("| %d | <=> ",first->data);
        first = first -> next;
    }
    printf("NULL\n");
}

int count(PNODE first)
{
    int count = 0;
    while(first != NULL)
    {
        count++;
        first = first -> next;
    }
    return count;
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
    int iRet = 0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head);

    iRet = count(head);
    printf("Number of nodes are : %d\n",iRet);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head);

    iRet = count(head);
    printf("Number of nodes are : %d\n",iRet);

    DeleteFirst(&head);

    Display(head);

    iRet = count(head);
    printf("Number of nodes are : %d\n",iRet);

    DeleteLast(&head);

    Display(head);

    iRet = count(head);
    printf("Number of nodes are : %d\n",iRet);

    return EXIT_SUCCESS;
}