#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//Bidirectional Linear Search 
bool searchElement(int arr[],int iLength,int iNo)
{
    bool bflag = false;
    int iStart = 0;
    int iEnd = 0;
    
    iStart = 0;
    iEnd = iLength-1;

    while(arr[iStart] <= arr[iEnd])
    {
        if(arr[iStart] == iNo || arr[iEnd] == iNo)
        {
            bflag = true;
            break;
        }
        iStart++;
        iEnd--;
    }

    return bflag;
}
//Time Complexity : O(N)

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iValue = 0;
    bool bRet = false;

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

    printf("Enter the number that you want to search : ");
    scanf("%d",&iValue);

    bRet = searchElement(ptr,iSize,iValue);

    //printf("%s\n",bRet ? "Element is present" : "Element is not present");

    if(bRet == true)
    {
        printf("Element is present\n");
    }
    else
    {
        printf("Element is not present\n");
    }

    free(ptr);

    return EXIT_SUCCESS;
}
