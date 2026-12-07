#include<stdio.h>
#include<stdlib.h>


void Display()
{
    int iCnt = 0;           //Issue due to atuto storafe class
    
    iCnt = 1; 
    if(iCnt <= 3)
    {
        printf("Jay Ganesh\n");
        iCnt++;
        Display();
    }
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}