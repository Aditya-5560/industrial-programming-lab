/*
    Accept number and count frequency of digit 2 in it
*/
#include<stdio.h>
#include<stdlib.h>

int countTwo(int iNo)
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
        if(iDigit == 2)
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

    iRet = countTwo(iValue);

    printf("Frequency of 2 is : %d\n",iRet);


    EXIT_SUCCESS;
}