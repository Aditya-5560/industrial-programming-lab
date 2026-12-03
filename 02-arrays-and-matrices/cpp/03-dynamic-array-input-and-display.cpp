#include<iostream>
using namespace std;

int main()
{
    int* ptr = NULL;
    int iSize = 0;
    int iCnt = 0;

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

    //Step 3 - Free the memory
    delete [] ptr;                 //free(ptr);
    
    return EXIT_SUCCESS;
} 


