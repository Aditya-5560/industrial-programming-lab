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

        ~Number()
        {
            cout<<"Inside Destructor"<<endl;
            delete [] this -> arr;
        }
};
int main()
{
    int iSize = 0;

    cout<<"Enter no. of elements : ";
    cin>>iSize;

    //Step 1 - Allocate the memory

    Number *number1 = new Number(iSize);

    //Step 2 - Use the memory
   
    number1 -> Accept();

    number1 -> Display();

    //Step 3 - Free the memory
    delete number1;

    return EXIT_SUCCESS;
}