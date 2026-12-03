#include<stdio.h>
#include<stdlib.h>

float average(int arr[],int iLength)
{
    int iSum = 0;
    float fAvg = 0.0f;
    int iCnt = 0;
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        iSum += arr[iCnt];
    }
    fAvg = (float)iSum / (float)iLength;
    return fAvg;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0,iCnt = 0;

    float fRet = 0;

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

    fRet = average(ptr,iSize);

    printf("Average of elements is : %f\n",fRet);

    //Step3 - Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}