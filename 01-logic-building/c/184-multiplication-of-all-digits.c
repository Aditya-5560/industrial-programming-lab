/*
    Accept number and return multiplication of all digits
*/
#include<stdio.h>
#include<stdlib.h>

int MultiDigits(int iNo)
{
    //Updater
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    
    int iDigit = 0;
    int iMult = 1;
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit != 0)
        {
            iMult *= iDigit;
        }
        iNo /= 10; 
    }
    return iMult;
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = MultiDigits(iValue);

    printf("Multiplications of all : %d\n",iRet);


    EXIT_SUCCESS;
}