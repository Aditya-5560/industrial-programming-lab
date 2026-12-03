#include<stdio.h>
#include<stdlib.h>

int summation(int arr[],int iLength)
{
    int iSum = 0;
    int iCnt = 0;
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        iSum += arr[iCnt];
    }
    return iSum;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0,iCnt = 0;

    int iRet = 0;

    printf("Enter no. of elements you want : ");
    scanf("%d",&iSize);

    //Step1 - Allocate the memory
    ptr = (int *)malloc(sizeof(int) * iSize);
    
    //Step2 - Use the memory
    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = summation(ptr,iSize);

    printf("Sum of elements is : %d\n",iRet);

    //Step3 - Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}