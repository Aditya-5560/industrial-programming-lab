#include<stdio.h>
#include<stdlib.h>

//Using Iteration
void Display()
{
    int iCnt = 0;
    
    iCnt = 1;
    while(iCnt <= 3)
    {
        printf("*\n");
        iCnt++;
    }
}

int main()
{
    Display();

    printf("End of Main\n");

    return EXIT_SUCCESS;
}
