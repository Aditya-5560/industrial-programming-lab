/*
Accept number of rows and columns from user and display the following pattern
Input  : iRow = 6     iCol = 6
Output :    *   *   *   *   *   *
            *               *   *
            *           *       *
            *       *           *
            *   *               *
            *   *   *   *   *   *

*/
#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow,int iCol)
{
    int i = 0, j = 0;

    char csymbol = '*';


    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i == 1 || i == iRow || j == 1 || j == iCol || i + j == iCol + 1)
            {
                printf("%c\t",csymbol); 
            }
            else
            {
                printf("\t");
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