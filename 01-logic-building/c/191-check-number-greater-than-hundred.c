/*
Accept number from user and check if that number is greater than 100 or not                                       
*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

char* chkGreater(int iNo)
{
    char* ans = NULL;
    ans = malloc(10 * sizeof(char));

    if(iNo > 100)
    {
        strcpy(ans,"Greater\0");
    }
    else
    {
        strcpy(ans,"Smaller\0");
    }

    return ans;
}

int main()
{
    int iValue = 0;
    char* cRet = NULL;

    printf("Enter number : ");
    scanf("%d",&iValue);

    cRet = chkGreater(iValue);

    printf("%s\n",cRet);

    return EXIT_SUCCESS;
}