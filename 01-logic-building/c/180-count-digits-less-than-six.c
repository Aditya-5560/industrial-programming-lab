/*
    Accept number and count frequency of digits less than 6
*/
#include<stdio.h>
#include<stdlib.h>

int count(int iNo)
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
        if(iDigit < 6)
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

    iRet = count(iValue);

    printf("Frequency of digit less than 6 is : %d\n",iRet);


    EXIT_SUCCESS;
}