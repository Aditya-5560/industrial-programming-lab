#include<stdio.h>
#include<stdlib.h>

//input   : 4!
//Ouptupt : 24 (1*2*3*4)

int Factorial(int iNo)
{
    static int iFact = 1;
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        iFact *= iCnt;
        iCnt++;
        Factorial(iNo);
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
