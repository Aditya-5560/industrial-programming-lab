#include<iostream>
using namespace std;

int main()
{
    int arr[5] = {0};
    int iCnt = 0;

    cout<<"Enter the elements : "<<endl;

    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        cin>>arr[iCnt];
    }

    cout<<"Elements of array are : "<<endl;

    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        cout<<arr[iCnt]<<endl;
    }
    
    return EXIT_SUCCESS;
} 


