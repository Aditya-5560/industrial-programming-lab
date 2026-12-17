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

}

void deleteLast(PPNODE first)
{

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

void insertAtPos(PPNODE first,int ino,int pos)
{

}

void deleteAtPos(PPNODE first,int pos)
{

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

    return EXIT_SUCCESS;
}