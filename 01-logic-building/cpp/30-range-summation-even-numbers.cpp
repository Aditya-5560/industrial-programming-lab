/*
    Accept range and display addition of even numbers in between that range
*/
#include<iostream>
using namespace std;

int RangeSumEven(int iStart,int iEnd)
{
    //Filter
    if(iStart>iEnd || iStart<0 || iEnd<0)
    {
        cout<<"invalid Range"<<endl;
        return -1;
    }

    int iCnt = 0;
    int iSum = 0;
    for(iCnt = iStart; iCnt <= iEnd; iCnt++)
    {
        if(iCnt %2 == 0)
        {
            iSum += iCnt;
        }
    }
    return iSum;
}
int main()
{
    int iValue1 = 0;
    int iValue2 = 0;
    int iRet = 0;

    cout<<"Enter Starting point : ";
    cin>>iValue1;

    cout<<"Enter Ending point : ";
    cin>>iValue2;

    iRet = RangeSumEven(iValue1,iValue2);

    cout<<"Range sum is : "<<iRet<<endl;

    return EXIT_SUCCESS;
}