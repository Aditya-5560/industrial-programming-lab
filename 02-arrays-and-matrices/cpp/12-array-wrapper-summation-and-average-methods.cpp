#include<iostream>
using namespace std;

class Number
{
    private:
        int* arr;
        int iLength;

    public:
        Number(int iSize)
        {
            cout<<"Inside Constructor"<<endl;
            this -> iLength = iSize;
            this -> arr = new int[iLength];
        }

        void Accept()
        {
            int iCnt = 0;
            cout<<"Enter the elements : "<<endl;
            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cin>>arr[iCnt];
            }
        }

        void Display()
        {
            int iCnt = 0;
            cout<<"Elements of array are : "<<endl;
            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cout<<arr[iCnt]<<endl;
            }
        }

        int summation()
        {
            int iCnt = 0,iSum = 0;
            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                iSum += arr[iCnt];
            }
            return iSum;
        }

        float average()
        {
            int iCnt = 0,iSum = 0;
            float fAvg = 0.0f;

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                iSum += arr[iCnt];
            }

            fAvg = (float)iSum / (float)iLength;

            return fAvg;
        }

        ~Number()
        {
            cout<<"Inside Destructor"<<endl;
            delete [] this -> arr;
        }
};
int main()
{
    int iSize = 0;

    int iRet = 0;
    float fRet = 0.0f;

    cout<<"Enter no. of elements : ";
    cin>>iSize;

    //Step 1 - Allocate the memory

    Number *number1 = new Number(iSize);

    //Step 2 - Use the memory
   
    number1 -> Accept();

    number1 -> Display();

    iRet = number1 -> summation();

    fRet = number1 -> average();

    cout<<"Summation is : "<<iRet<<endl;

    cout<<"Average is   : "<<fRet<<endl;

    //Step 3 - Free the memory
    delete number1;

    return EXIT_SUCCESS;
}