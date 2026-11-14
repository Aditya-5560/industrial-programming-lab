/*
    Accept number and check whether it contains digit 0 in it or not
*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

char* chkZero(int iNo)
{
    char* ans = NULL;
    ans = malloc(20 * (sizeof(char)));
    int iDigit = 0;
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit == 0)
        {
            strcpy(ans,"It contains zero\0");
            return ans;
        }
        iNo /= 10;
    }
    strcpy(ans,"There is No zero\0");
    return ans;
}
int main()
{
    int iValue =0;
    char* cptr = NULL;
    
    printf("Enter number : ");
    scanf("%d",&iValue);

    cptr = chkZero(iValue);

    printf("%s\n",cptr);

    EXIT_SUCCESS;
}