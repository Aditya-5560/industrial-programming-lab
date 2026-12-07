#include<stdio.h>
#include<stdlib.h>

//Using Recurssion
void Display()
{
    static int iCnt = 1;          
    
    if(iCnt <= 3)
    {
        printf("*\n");
        iCnt++;
        Display();
    }
}

int main()
{
    Display();

    printf("End of Main\n");

    return EXIT_SUCCESS;
}
