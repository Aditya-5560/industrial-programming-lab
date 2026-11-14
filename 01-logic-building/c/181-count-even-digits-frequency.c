/*
    Accept number and count even digits
*/
#include<stdio.h>
#include<stdlib.h>

int countEven(int iNo)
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
        if(iDigit % 2 == 0)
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

    iRet = countEven(iValue);

    printf("Frequency of even digits is : %d\n",iRet);


    EXIT_SUCCESS;
}