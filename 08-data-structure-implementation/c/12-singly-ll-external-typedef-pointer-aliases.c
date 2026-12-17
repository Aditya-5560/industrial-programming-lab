#include<stdio.h>
#include<stdlib.h>

//External typedef
typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node* PPNODE;

#pragma pack(1)
struct node
{
    int data;
    struct node* next;
};

int main()
{
    NODE obj;
    PNODE p = NULL;
    PPNODE q = NULL;

    obj.data = 11;
    obj.next = NULL;

    p = &obj;
    q = &p;

    return EXIT_SUCCESS;
}