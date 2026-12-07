#include<stdio.h>
#include<stdlib.h>

int Addition(int iNo)
{
    static int iSum = 0;
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        iSum += iCnt;
        iCnt++;
        Addition(iNo);          //Returns the iSum at every call ,but we dont want ,so we skip that and dont catch it in any variable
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
