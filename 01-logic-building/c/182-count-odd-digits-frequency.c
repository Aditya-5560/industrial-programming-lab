/*
    Accept number and count odd digits
*/
#include<stdio.h>
#include<stdlib.h>

int countOdd(int iNo)
{
    //Updater
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    
    int iDigit = 0;
    int ifreq = 0;
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit % 2 != 0)
        {
            ifreq++;
        }
        iNo /= 10; 
    }
    return ifreq;
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = countOdd(iValue);

    printf("Frequency of odd digits is : %d\n",iRet);


    EXIT_SUCCESS;
}