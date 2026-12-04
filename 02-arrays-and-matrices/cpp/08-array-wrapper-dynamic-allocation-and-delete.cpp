#include<iostream>
using namespace std;

class Number
{
    public:
        int* arr;
        int iLength;

        Number(int iSize)
        {
            cout<<"Inside Constructor"<<endl;
            this -> iLength = iSize;
            this -> arr = new int[iLength];
        }

        ~Number()
        {
            cout<<"Inside Destructor"<<endl;
            delete [] this -> arr;
        }
};
int main()
{
    //Step 1 - Allocate the memory

    Number *number1 = new Number(5);
    Number *number2 = new Number(7);

    //Step 2 - Use the memory

    //Step 3 - Free the memory
    delete number1;
    delete number2;

    return EXIT_SUCCESS;
}