/*
    Accept number from user and display summation of its non-factors
*/
#include<stdio.h>
#include<stdlib.h>

int NonFactSum(int iNo)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt =1; iCnt <= iNo; iCnt++)
    {
        if(iNo % iCnt != 0)
        {
            iSum += iCnt;
        }
    }
    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = NonFactSum(iValue);

    printf("Summation of non-factors is : %d\n",iRet);

    return EXIT_SUCCESS;
}