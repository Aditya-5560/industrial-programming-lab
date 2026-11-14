/*
    Accept number from user and display its multiplication of all factors
*/
#include<stdio.h>
#include<stdlib.h>

int multiFact(int iNo)
{
    int iCnt = 0;
    int imult = 0;

    for(iCnt = 1,imult = 1; iCnt <= iNo/2; iCnt++)
    {
        if(iNo % iCnt == 0)
        {
            imult *= iCnt;
        }
    }

    return imult;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = multiFact(iValue);

    printf("Multiplication of factors is : %d\n",iRet);

    return EXIT_SUCCESS;
}