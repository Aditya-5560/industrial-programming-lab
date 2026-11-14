/*
    Accept number and return diff between summation of even digits and summation of odd digits
*/
#include<stdio.h>
#include<stdlib.h>

int CountDiff(int iNo)
{
    //Updater
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    
    int iDigit = 0;

    int iEvenSum = 0;
    int iOddSum = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit %2 == 0)
        {
            iEvenSum += iDigit;
        }
        else
        {
            iOddSum += iDigit;
        }
        iNo /= 10; 
    }
    return iEvenSum - iOddSum;
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = CountDiff(iValue);

    printf("Difference is : %d\n",iRet);


    EXIT_SUCCESS;
}