/*
    Accept number and count digits betweeen range 3 to 7
*/
#include<stdio.h>
#include<stdlib.h>

int countRange(int iNo)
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
        if(iDigit >= 3 && iDigit <=7)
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

    iRet = countRange(iValue);

    printf("Frequency of digits (3-7) : %d\n",iRet);


    EXIT_SUCCESS;
}