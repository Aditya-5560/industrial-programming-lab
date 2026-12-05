#include<stdio.h>
#include<stdlib.h>

void evenOddCount(int arr[],int iLength)
{
    int iEvenCount = 0,iOddCount = 0;
    int iCnt = 0;
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        if(arr[iCnt] % 2 == 0)
        {
            iEvenCount++;
        }
        else
        {
            iOddCount++;
        }
    }
    printf("Number of even elemnts are : %d\n",iEvenCount);
    printf("Number of odd elemnts are  : %d\n",iOddCount);
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;

    printf("Enter the number of elements : ");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(NULL == ptr)         
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt<iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    evenOddCount(ptr,iSize);

    free(ptr);

    return EXIT_SUCCESS;
}