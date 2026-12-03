#include<stdio.h>
#include<stdlib.h>

void display(int arr[],int iLength)
{
    printf("Elements of array are : \n");
    int iCnt = 0;
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        printf("%d\n",arr[iCnt]);
    }
}
int main()
{
    int *ptr = NULL;
    int iSize = 0,iCnt = 0;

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

    display(ptr,iSize);

    //Step3 - Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}