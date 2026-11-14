/*
    Accept range and display numbers in between that range in reverse order
*/
#include<iostream>
using namespace std;

void RangeDisplayRev(int iStart,int iEnd)
{
    //Filter
    if(iStart>iEnd)
    {
        cout<<"invalid Range"<<endl;
    }

    int iCnt = 0;
    for(iCnt = iEnd; iCnt >= iStart; iCnt--)
    {
        cout<<iCnt<<"\t";
    }
}
int main()
{
    int iValue1 = 0;
    int iValue2 = 0;

    cout<<"Enter Starting point : ";
    cin>>iValue1;

    cout<<"Enter Ending point : ";
    cin>>iValue2;

    RangeDisplayRev(iValue1,iValue2);

    return EXIT_SUCCESS;
}