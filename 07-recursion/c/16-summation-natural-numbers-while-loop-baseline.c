#include<stdio.h>
#include<stdlib.h>

//input   : 4
//Ouptupt : 10 (1+2+3+4)

int Addition(int iNo)
{
    int iSum = 0;
    int iCnt = 0;
    
    iCnt = 1;
    while(iCnt <= iNo)
    {
        iSum += iCnt;
        iCnt++;
    }
    return iSum;
}

int main()
{   
    int iValue = 0;
    int iRet = 0;

    printf("Enter the frequency : ");
    scanf("%d",&iValue);

    iRet = Addition(iValue);

    printf("Addition is : %d\n",iRet);

    return EXIT_SUCCESS;
}
