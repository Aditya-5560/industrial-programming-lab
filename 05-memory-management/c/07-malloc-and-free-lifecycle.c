#include<stdio.h>
#include<stdlib.h>

int main()
{
    int* ptr = NULL;
    int iSize = 0;

    printf("Enter no. of elements you want : ");
    scanf("%d",&iSize);

    //Step1 - Allocate the memory
    ptr = (int*)malloc(sizeof(int) * iSize);
    
    //Step2 - Use the memory

    //Step3 - Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}