#include<stdio.h>
#include<stdlib.h>

void reverse(int arr[],int iLength)
{
    int* Start = NULL;
    int* End = NULL;
    int itemp = 0;

    Start = &arr[0];            //arr;
    End = &arr[iLength-1];      //arr + iLength - 1;

    while(Start < End)
    {
        itemp = *Start;        //*iStart = *iStart ^ *iEnd;
        *Start = *End;         //*iEnd = *iStart ^ *iEnd;
        *End = itemp;          //*iStart = *iStart ^ *iEnd;

        Start++;
        End--;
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
