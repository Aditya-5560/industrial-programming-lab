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
    Number number1(5);
    Number number2(7);


    return EXIT_SUCCESS;
}