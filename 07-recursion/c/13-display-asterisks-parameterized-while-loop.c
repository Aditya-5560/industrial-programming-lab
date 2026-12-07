#include<stdio.h>
#include<stdlib.h>

//Using Iteration
void Display(int iNo)
{
    int iCnt = 0;
    
    iCnt = 1;
    while(iCnt <= iNo)
    {
        printf("*\n");
        iCnt++;
    }
}

int main()
{   
    Display(5);

    printf("End of Main\n");

    return EXIT_SUCCESS;
}
