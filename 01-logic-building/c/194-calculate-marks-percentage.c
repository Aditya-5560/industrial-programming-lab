/*
Accept marks from user and return their percentage                                    
*/
#include<stdio.h>
#include<stdlib.h>

float Percentage(int iMarks,int iTotalMarks)
{
    float fAns = 0.0f;
    fAns = ((float)iMarks/(float)iTotalMarks) * 100.0f;
    return fAns;
}

int main()
{
    int iMarks = 0;
    int iTotalMarks = 0;
    float fRet = 0;

    printf("Enter Marks Obtained : ");
    scanf("%d",&iMarks);

    printf("Enter Total Marks : ");
    scanf("%d",&iTotalMarks);

    fRet = Percentage(iMarks,iTotalMarks);

    printf("Percentage is : %f %%\n",fRet);

    return EXIT_SUCCESS;
}