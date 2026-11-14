/*
Accept number of rows and columns from user and display the following pattern
Input  : iRow = 4     iCol = 4
Output :    4   4   4   4  
            3   3   3   3
            2   2   2   2
            1   1   1   1

*/
#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow,int iCol)
{
    int i = 0, j = 0;

    int iNo = 0;
    iNo = iRow;

    for(i = 1; i <= iRow; i++,iNo--)
    {
        for(j = 1; j <= iCol; j++)
        {
            printf("%d\t",iNo);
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