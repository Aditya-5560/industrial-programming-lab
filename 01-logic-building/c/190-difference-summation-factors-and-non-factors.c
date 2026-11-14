/*
    Accept number from user and display difference between summation of its factors & non-factors
*/
#include<stdio.h>
#include<stdlib.h>

int factDiff(int iNo)
{
    int iCnt = 0;
    int iFactSum = 0;
    int iNonFactSum = 0;

    for(iCnt =1; iCnt <= iNo; iCnt++)
    {
        if(iNo % iCnt == 0)
        {
            iFactSum += iCnt;
        }
        else
        {
            iNonFactSum += iCnt; 
        }
    }
    return iFactSum-iNonFactSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = factDiff(iValue);

    printf("Difference between summation of factors & non-factors is : %d\n",iRet);

    return EXIT_SUCCESS;
}