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
    int iRet1 = 0,iRet2 = 0;

    Number nobj1(5);
    Number nobj2(7);
   
    nobj1.Accept();

    iRet1 = nobj1.summation();

    cout<<"Summation is : "<<iRet1<<endl;

    nobj2.Accept();

    iRet2 = nobj2.summation();

    cout<<"Summation is : "<<iRet2<<endl;

    return EXIT_SUCCESS;
}