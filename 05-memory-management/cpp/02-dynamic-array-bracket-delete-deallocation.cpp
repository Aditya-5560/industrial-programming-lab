#include<iostream>
using namespace std;

int main()
{
    int* ptr = NULL;
    int iSize = 0;

    cout<<"Enter no. of elements : ";
    cin>>iSize;

    //Step 1 - Allocat the memory
    ptr = new int[iSize];       //ptr = (int *)malloc(sizeof(int) * iSize);

    //Step 2 - Use the memory

    //Step 3 - Free the memory
    delete [] ptr;                 //free(ptr);
    
    return EXIT_SUCCESS;
} 


