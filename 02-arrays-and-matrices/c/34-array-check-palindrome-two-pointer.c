#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool palindrome(int arr[],int iLength)
{
    int iStart = 0;
    int iEnd = 0;
    bool bflag = false;


    iStart = 0;
    iEnd = iLength - 1;
    bflag = true;

    while(iStart < iEnd)
    {
        if(arr[iStart] != arr[iEnd])
        {
            bflag = false;
            break;
        }

        iStart++;
        iEnd--;
    }

    return bflag;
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

    if(palindrome(ptr,iSize))
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not a palindrome");
    }

    free(ptr);

    return EXIT_SUCCESS;
}
