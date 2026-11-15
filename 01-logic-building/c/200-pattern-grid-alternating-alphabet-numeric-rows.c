/*
Accept number of rows and columns from user and display the following pattern
Input  : iRow = 5     iCol = 5
Output :    a   b   c   d   e
            1   2   3   4   5
            a   b   c   d   e
            1   2   3   4   5
            a   b   c   d   e
*/
#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow,int iCol)
{
    int i = 0, j = 0;

    int iEven = 0;
    char cOdd = '\0';

    for(i = 1; i <= iRow; i++)
    {
        iEven = 1;
        cOdd = 'a';
        
        for(j = 1; j<=iCol; j++)
        {
            if(i % 2 == 0)
            {
                printf("%d\t",iEven);
                iEven++;
            }
            else
            {
                printf("%c\t",cOdd);
                cOdd++;
            }
        }
        printf("\n");
    }
}
int main()
{
    int iValue1 = 0,iValue2 = 0;

    printf("Enter no. of Rows : ");
    scanf("%d",&iValue1);

    printf("Enter no. of Cols : ");
    scanf("%d",&iValue2);

    Pattern(iValue1,iValue2);

    return EXIT_SUCCESS;
}