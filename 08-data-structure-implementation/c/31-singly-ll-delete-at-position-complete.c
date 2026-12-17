#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node* next;
}NODE,*PNODE,**PPNODE;

void insertFirst(PPNODE first,int ino)
{
    //Make the node
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    //Fill the data
    newn -> data = ino;
    newn -> next = NULL;

    if(*first == NULL)  //No elements empty linked list
    {
        *first = newn;  //Set head to newnode
    }
    else
    {
        newn -> next = *first;
        *first = newn;
    }
}

void insertLast(PPNODE first,int ino)
{
    //Allocate the memory for newnode
    PNODE newn = NULL;
    PNODE temp = *first;
    newn = (PNODE)malloc(sizeof(NODE));

    //Fill the data
    newn -> data = ino;
    newn -> next = NULL; 
    
    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }
        temp -> next = newn;
    }
}

void deleteFirst(PPNODE first)
{
    if(*first == NULL)                      //Empty LL
    {
        return;
    }
    else if((*first) -> next == NULL)       //LL with only 1 node
    {
        free(*first);
        *first = NULL;
    }
    else                                    //LL with more than 1 node
    {
        PNODE temp = NULL;
        temp = *first;
        *first = (*first) -> next;
        free(temp);
    }
}

void deleteLast(PPNODE first)
{
    PNODE temp = NULL;
        
    if(*first == NULL)                      //Empty LL
    {
        return;
    }
    else if((*first) -> next == NULL)       //LL with only 1 node
    {
        free(*first);
        *first = NULL;
    }
    else                                    //LL with more than 1 node
    {
        temp = *first;

        while (temp -> next -> next != NULL)
        {
            temp = temp-> next;
        }
        free(temp -> next);
        temp -> next = NULL;   
    }
}

void display(PNODE first)
{
    printf("Elements of Linked List are : \n");
    while (first != NULL)
    {
        printf("| %d | -> ",first -> data);
        first = first -> next;
    }
    printf("NULL\n");
}

int count(PNODE first)
{
    int iCount = 0;
    while(first != NULL)
    {
        iCount++;
        first = first -> next;
    }
    return iCount;
}

void insertAtPos(PPNODE first,int ino,int ipos)
{
    int iSize = 0;
    iSize = count(*first);

    PNODE temp = NULL;
    temp = *first;

    if(ipos < 0 || ipos > iSize+1)
    {
        printf("Invalid position");
        return;
    }

    if(ipos == 1)
    {
        insertFirst(first,ino);
    }
    else if(ipos == iSize+1)
    {
        insertLast(first,ino);
    }
    else
    {
        int i = 0;

        PNODE newn = NULL;
        newn = (PNODE)malloc(sizeof(NODE));

        newn -> data = ino;
        newn -> next = NULL;

        for(i = 1; i < ipos-1; i++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next = newn;
    }
}

void deleteAtPos(PPNODE first,int ipos)
{
    int iSize = 0;
    iSize = count(*first);

    PNODE temp = NULL;
    temp = *first;

    if(ipos < 0 || ipos > iSize+1)
    {
        printf("Invalid position");
        return;
    }

    if(ipos == 1)
    {
        deleteFirst(first);
    }
    else if(ipos == iSize)
    {
        deleteLast(first);
    }
    else
    {
        int i =0;
        for(i = 1; i < ipos-1; i++)
        {
            temp = temp -> next;
        }
        PNODE target = NULL;
        target = temp -> next;      
        temp -> next = temp -> next -> next;    //temp -> next = target -> next;
        free(target);
    }
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    insertFirst(&head,51);
    insertFirst(&head,21);
    insertFirst(&head,11);

    display(head);

    iRet = count(head);
    printf("No of nodes are : %d\n",iRet);

    insertLast(&head,101);
    insertLast(&head,111);
    insertLast(&head,121);

    display(head);

    iRet = count(head);
    printf("No of nodes are : %d\n",iRet);

    insertAtPos(&head,105,5);

    display(head);

    iRet = count(head);
    printf("No of nodes are : %d\n",iRet);

    deleteAtPos(&head,5);

    display(head);

    iRet = count(head);
    printf("No of nodes are : %d\n",iRet);

    return EXIT_SUCCESS;
}