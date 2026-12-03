#include<iostream>
using namespace std;

float average(int arr[],int iLength)
{
    int iSum = 0;
    float fAvg = 0;
    int iCnt = 0;
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        iSum += arr[iCnt];
    }
    fAvg = (float)iSum / (float)iLength;
    return fAvg;
}

int summation(int arr[],int iLength)
{
    int iSum = 0;
    int iCnt = 0;
    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        iSum += arr[iCnt];
    }
    return iSum;
}

int main()
{
    int* ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;
    float fRet = 0.0f;

    cout<<"Enter no. of elements : ";
    cin>>iSize;

    //Step 1 - Allocat the memory
    ptr = new int[iSize];       //ptr = (int *)malloc(sizeof(int) * iSize);

    //Step 2 - Use the memory
     cout<<"Enter the elements : "<<endl;

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cin>>ptr[iCnt];
    }

    cout<<"Elements of array are : "<<endl;

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cout<<ptr[iCnt]<<endl;
    }

    iRet = summation(ptr,iSize);

    cout<<"Addition is : "<<iRet<<endl;

    fRet = average(ptr,iSize);

    cout<<"Average is : "<<fRet<<endl;

    //Step 3 - Free the memory
    delete [] ptr;                 //free(ptr);
    
    return EXIT_SUCCESS;
} 


