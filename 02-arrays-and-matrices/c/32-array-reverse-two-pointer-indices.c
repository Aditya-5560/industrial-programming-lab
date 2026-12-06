#include<stdio.h>
#include<stdlib.h>

void reverse(int arr[],int iLength)
{
    int iStart = 0;
    int iEnd = iLength-1;
    int itemp = 0;

    while(iStart < iEnd)
    {
        itemp = arr[iStart];
        arr[iStart] = arr[iEnd];
        arr[iEnd] = itemp;

        iStart++;
        iEnd--;
    }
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

    reverse(ptr,iSize);

    printf("Reversed array : \n");
    for(iCnt = 0; iCnt<iSize; iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
    }

    free(ptr);

    return EXIT_SUCCESS;
}
