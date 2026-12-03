#include<stdio.h>
#include<stdlib.h>

void display(int arr[],int iLength)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        printf("%d\n",arr[iCnt]);
    }
}
int main()
{
    int arr[5] = {10,20,30,40,50};

    display(arr,5);                   

    return EXIT_SUCCESS;
}