#include<stdio.h>
#include<stdlib.h>

long int Factorial(int iNo)
{
    static long int iFact = 1;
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
    long int iRet = 0;

    printf("Enter the frequency : ");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);

    printf("Factorial is : %ld\n",iRet);

    return EXIT_SUCCESS;
}
