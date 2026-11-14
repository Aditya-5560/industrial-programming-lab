/*
    Accept range and display even numbers in between that range
*/
#include<iostream>
using namespace std;

void RangeDisplayEven(int iStart,int iEnd)
{
    //Filter
    if(iStart>iEnd)
    {
        cout<<"invalid Range"<<endl;
    }

    int iCnt = 0;
    for(iCnt = iStart; iCnt <= iEnd; iCnt++)
    {
        if(iCnt % 2 == 0)
        {
            cout<<iCnt<<"\t";
        }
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

    RangeDisplayEven(iValue1,iValue2);
    
    return EXIT_SUCCESS;
}