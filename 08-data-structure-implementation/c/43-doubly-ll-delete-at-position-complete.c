#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node* next;
    struct node* prev;      //$
}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first,int ino)      //2$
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

void InsertLast(PPNODE first,int ino)       //2$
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

void DeleteFirst(PPNODE first)              //1$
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

void DeleteLast(PPNODE first)               //0$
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

void Display(PNODE first)                   //0$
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

int count(PNODE first)                      //0$
{
    int count = 0;
    while(first != NULL)
    {
        count++;
        first = first -> next;
    }
    return count;
}

void InesrtAtPos(PPNODE first, int ino, int ipos)           //3$
{
    int icount = 0;
    icount = count(*first);

    if(ipos < 1 || ipos > icount + 1)
    {
        printf("Invalid position\n");
        return;
    }

    if(ipos == 0)
    {
        InsertFirst(first,ino);
    }
    else if(ipos == icount + 1)
    {
        InsertLast(first,ino);
    }
    else
    {
        PNODE newn = NULL;
        newn = (PNODE)malloc(sizeof(NODE));

        newn -> data = ino;
        newn -> next = NULL;
        newn -> prev = NULL;        //$

        PNODE temp = *first;
        int i =0;
        for(i=1; i<ipos-1 ;i++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next -> prev = newn;        //$

        temp -> next = newn;
        newn -> prev = temp;                //$
    }

}

void DeleteAtPos(PPNODE first, int ipos)                    //1$
{
    int icount = 0;
    icount = count(*first);

    if(ipos < 1 || ipos > icount)
    {
        printf("Invalid position\n");
        return;
    }

    if(ipos == 0)
    {
        DeleteFirst(first);
    }
    else if(ipos == icount)
    {
        DeleteLast(first);
    }
    else
    {
        PNODE temp = *first;
        int i =0;
        for(i=1; i<ipos-1 ;i++)
        {
            temp = temp -> next;
        }
        PNODE target = temp -> next;
        
        temp -> next = temp -> next -> next;        //temp -> next = target -> next;

        temp -> next -> prev = temp;                //$

        free(target);
    }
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

    Display(head);

    iRet = count(head);
    printf("Number of nodes are : %d\n",iRet);

    InesrtAtPos(&head,105,5);

    Display(head);

    iRet = count(head);
    printf("Number of nodes are : %d\n",iRet);

    return EXIT_SUCCESS;
}