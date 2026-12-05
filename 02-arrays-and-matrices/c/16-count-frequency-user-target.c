#include<stdio.h>
#include<stdlib.h>

int countFrequency(int arr[],int iLength,int iNo)
{
    int iCount = 0;
    int iCnt = 0;
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        if(arr[iCnt] == iNo)
        {
            iCount++;
        }
    }
    return iCount;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iValue = 0;
    int iRet = 0;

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

    printf("Enter number whose frequency is to be calculated : ");
    scanf("%d",&iValue);

    iRet = countFrequency(ptr,iSize,iValue);

    printf("Frequency of number is : %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}