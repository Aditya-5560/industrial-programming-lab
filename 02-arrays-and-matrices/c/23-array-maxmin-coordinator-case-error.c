#include<stdio.h>
#include<stdlib.h>

int Maximum(int arr[],int iLength)
{
    int max = 0;
    int iCnt = 0;
    for(iCnt=0,max = arr[0]; iCnt<iLength; iCnt++)
    {
        if(arr[iCnt] > max)
        {
            max = arr[iCnt];
        }
    }
    return max;
}

int Minimum(int arr[],int iLength)
{
    int min = 0;
    int iCnt = 0;
    for(iCnt=0,min = arr[0]; iCnt<iLength; iCnt++)
    {
        if(arr[iCnt] < min)
        {
            min = arr[iCnt];
        }
    }
    return min;
}

//Minimum & Maximum element in array
void Maxmin(int arr[],int iLength)
{
    int maximum = 0;
    int minimum = 0;

    maximum = Maximum(arr,iLength);
    minimum = Minimum(arr,iLength);

    printf("Maximum element in the array is : %d\n",maximum);
    printf("Minimum element in the array is : %d\n",minimum);

}
//Time Complexity : O(N)

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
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

    MaxMin(ptr,iSize);

    free(ptr);

    return EXIT_SUCCESS;
}
