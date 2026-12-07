#include<stdio.h>
#include<stdlib.h>

//input   : 4!
//Ouptupt : 24 (1*2*3*4)

int Factorial(int iNo)
{
    int iFact = 1;
    int iCnt = 0;
    
    iCnt = 1;
    while(iCnt <= iNo)
    {
        iFact *= iCnt;
        iCnt++;
    }
    return iFact;
}

int main()
{   
    int iValue = 0;
    int iRet = 0;

    printf("Enter the frequency : ");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);

    printf("Factorial is : %d\n",iRet);

    return EXIT_SUCCESS;
}
