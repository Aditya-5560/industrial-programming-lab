#include<stdio.h>
#include<stdlib.h>

//Maximum element in array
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

    iRet = Maximum(ptr,iSize);

    printf("Maximum element in the array is : %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}
