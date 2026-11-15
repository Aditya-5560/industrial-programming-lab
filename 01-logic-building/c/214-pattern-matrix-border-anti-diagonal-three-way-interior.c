/*
Accept number of rows and columns from user and display the following pattern
Input  : iRow = 6     iCol = 6
Output :    *   *   *   *   *   *
            *   #   #   #   *   *
            *   #   #   *   $   *
            *   #   *   $   $   *
            *   *   $   $   $   *
            *   *   *   *   *   *

*/
#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow,int iCol)
{
    int i = 0, j = 0;

    char csymbol1 = '*';
    char csymbol2 = '#';
    char csymbol3 = '$';


    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i == 1 || i == iRow || j == 1 || j == iCol || i + j == iCol + 1)
            {
                printf("%c\t",csymbol1); 
            }
            else if(i + j < iCol + 1)
            {
                printf("%c\t",csymbol2);
            }
            else
            {
                printf("%c\t",csymbol3);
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