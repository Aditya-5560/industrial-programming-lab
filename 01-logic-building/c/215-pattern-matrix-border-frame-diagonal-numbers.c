/*
Accept number of rows and columns from user and display the following pattern
Input  : iRow = 5     iCol = 5
Output :    1   2   3   4   5
            1   2           5
            1       3       5
            1           4   5
            1   2   3   4   5

*/
#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow,int iCol)
{
    int i = 0, j = 0;

    int iNo = 0;

    for(i = 1; i <= iRow; i++)
    {
        iNo = 1;
        for(j = 1; j <= iCol; j++,iNo++)
        {
            if(i == 1 || i == iRow || j == 1 || j == iCol || i == j)
            {
                printf("%d\t",iNo); 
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