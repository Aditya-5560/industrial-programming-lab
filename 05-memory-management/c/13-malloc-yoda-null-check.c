#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;

    printf("Enter the number of elements : ");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(NULL == ptr)         //Issue Resloved
    {
        printf("Unable to allocate the memory");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : ");
    for(iCnt = 0; iCnt<iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    //Function Call

    free(ptr);

    return EXIT_SUCCESS;
}